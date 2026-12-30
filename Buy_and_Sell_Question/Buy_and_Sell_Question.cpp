// class solution{
//     public :
//     int maxprofit(vector<int>&price){
//         int maxprofit=0,bestbuy=price[0];
//         for(int i=1;i<price.size();i++){
//             if(price[i]>bestbuy){
//                 maxprofit=max(maxprofit,price[1]-bestbuy);
//             }
//             bestbuy=min(bestbuy,price[i]);
//         }
//         return maxprofit;
//     }
// };
