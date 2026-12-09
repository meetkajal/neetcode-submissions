class Solution {
public:
    int maxProfit(vector<int>& a) {

        int minSoFar=a[0];
	int res=0;
	
	for(size_t i = 0;i<a.size();i++){
		
		minSoFar=min(minSoFar, a[i]);
		
		res=max(res, a[i]-minSoFar);
		
		
	}
	return res;
	

        
    }
};
