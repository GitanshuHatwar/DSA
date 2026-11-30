class Cashier {
public:
    int order, dis;
    int count = 0;
    map<int, int> priceMap;

    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        order = n;
        dis = discount;
        for (int i = 0; i < products.size(); i++) {
            priceMap[products[i]] = prices[i];
        }
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        count++;
        long long total = 0;
        for (int i = 0; i < product.size(); i++) {
            total += 1LL * priceMap[product[i]] * amount[i];
        }
        if (count % order == 0) {
            return total * (100 - dis) / 100.0;
        }
        return (double)total;
    }
};


/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */