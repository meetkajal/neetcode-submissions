class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temp) {
        stack<int>hS;
	 
	 int n=temp.size();
	 
	 vector<int>res(n,0);
	 
	 for(int i=n-1;i>=0;i--){
		 
		 while(!hS.empty() && temp[i]>=temp[hS.top()]){
			 hS.pop();
			 
		 }
		 if(!hS.empty()){
			 res[i]=hS.top()-i;
			 
		 }
		 hS.push(i);
		 
	 }
	 
	 return res;
	 
	
        
    }
};
