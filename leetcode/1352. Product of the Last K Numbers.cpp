class ProductOfNumbers {
    vector<int> buffer = {1};
    int lastZero = -1;
public:
    ProductOfNumbers() {
        
    }
    
    void add(int num) {
        if (num == 0) {
            buffer.push_back(1);
            lastZero = buffer.size() - 1;
        }
        else buffer.push_back(num * buffer.back());
    }
    
    int getProduct(int k) {
        if (lastZero >= (int)buffer.size() - k) return 0;
        return buffer.back() / buffer[buffer.size() - k - 1];
    }
};

/**
 * Your ProductOfNumbers object will be instantiated and called as such:
 * ProductOfNumbers* obj = new ProductOfNumbers();
 * obj->add(num);
 * int param_2 = obj->getProduct(k);
 */