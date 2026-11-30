class Cashier {
private:
    int customerCount;
    int nVal;
    int discountVal;
    std::unordered_map<int, int> productPrices;

public:
    Cashier(int n, int discount, std::vector<int>& products, std::vector<int>& prices) {
        this->customerCount = 0;
        this->nVal = n;
        this->discountVal = discount;
        for (int i = 0; i < products.size(); ++i) {
            productPrices[products[i]] = prices[i];
        }
    }
    
    double getBill(std::vector<int> product, std::vector<int> amount) {
        customerCount++;
        double subtotal = 0.0;
        for (int i = 0; i < product.size(); ++i) {
            subtotal += (double)amount[i] * productPrices[product[i]];
        }
        if (customerCount % nVal == 0) {
            subtotal = subtotal * (100.0 - discountVal) / 100.0;
        }
        
        return subtotal;
    }
};
