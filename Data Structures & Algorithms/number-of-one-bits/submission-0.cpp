class Solution {
public:
    int hammingWeight(uint32_t n) {
        int bolum=n;
        int kalan;
        int result=0;
        while(bolum>0)
        {
            kalan=bolum%2;
            bolum=bolum/2;
            result+=kalan;
        }
        return result;
    }
};
