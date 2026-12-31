class LRUCache {
private:
    int size;

    list<pair<int, int>> cache; // (key, value)

    unordered_map<int, list<pair<int, int>>::iterator> kv;

public:
    LRUCache(int capacity) {
        size = capacity;
    }

    int get(int key) {
        if(!kv.count(key))
            return -1;

        auto it = kv[key];

        // Move to the most recently used end
        cache.splice(cache.end(), cache, it);

        return it->second;
    }

    void put(int key, int value) {
        if(kv.count(key))
        {
            auto it = kv[key];

            it->second = value;

            // Move to the most recently used end
            cache.splice(cache.end(), cache, it);
        }
        else
        {
            if(cache.size() == size)
            {
                int victim = cache.front().first;

                kv.erase(victim);
                cache.pop_front();
            }

            cache.push_back({key, value});
            kv[key] = prev(cache.end());
        }
    }
};