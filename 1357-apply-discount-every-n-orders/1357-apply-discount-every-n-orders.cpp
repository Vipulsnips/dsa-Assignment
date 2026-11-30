class Cashier {
public:
    int n,d,cnt;vector<int> prod,price;
    Cashier(int s, int discount, vector<int>& products, vector<int>& prices) {
        n=s;d=discount;cnt=0;
        prod=products;price=prices;
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        cnt++;
        int sz=product.size();double cost=0.00;
        for(int i=0;i<sz;i++){
            int j=0;
            //search
            while(j<prod.size() && prod[j]!=product[i]){
                j++;
            }
            cost+=price[j]*amount[i];
        }
        cnt%=n;
        if(cnt==0){
            cost=cost*(100.0-d)/100.0;
        }
        return cost;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */