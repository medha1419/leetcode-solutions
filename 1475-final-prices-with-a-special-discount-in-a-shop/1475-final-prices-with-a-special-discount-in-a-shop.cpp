class Solution {
public:
    vector<int> finalPrices(vector<int>& prices) {
        stack<int> stt;
	for (int i = prices.size() - 1; i >= 0;i--){
		int curr = prices[i];
		while (!stt.empty() && stt.top() > prices[i])
		{
			stt.pop();
		}
		if(!stt.empty()){
			prices[i] = curr - stt.top();
		}
		stt.push(curr);
	}
	return prices;
    }
};