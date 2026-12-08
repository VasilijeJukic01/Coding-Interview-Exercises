class Cashier {
    int n;
    int discount;
    vector<int> productsMap;
    int currCustomer;
public:
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n = n;
        this->discount = discount;
        this->productsMap.resize(201, 0);
        for (int i = 0; i < products.size(); i++) {
            productsMap[products[i]] = prices[i];
        }
        currCustomer = 0;
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        currCustomer++;
        double total = 0;

        for (int i = 0; i < product.size(); i++) {
            total += productsMap[product[i]] * amount[i];
        }

        if (currCustomer % n == 0) {
            total = total * ((100 - discount) / 100.0);
        }

        return total;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */