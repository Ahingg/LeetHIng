class Cashier {
public:
    map<int, double> check;
    double disc;
    int n, cnt = 0;
    Cashier(int N, int discount, vector<int>& products, vector<int>& prices) {
        for(int i = 0; i < products.size(); i++) {
            check[products[i]] = (double) prices[i];
        }
        disc = (100.0 - ((double)discount)) / 100.0;
        n = N;
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        // product[i] itu id nya
        double total = 0;
        int size = product.size();
        cnt++;
        for(int i = 0; i < product.size(); i++) {
            total += (check[product[i]]) * ((double)amount[i]);
        }   
        double d = ((cnt % n) == 0) ? disc : 1.0;
        return total * d;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */