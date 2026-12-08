class Solution {
public:


bool isFreq(int freq1[26], int freq2[26]){
	
	for(int i=0;i<26;i++){
		
		if(freq1[i]!=freq2[i])
			return false;
			
	}
	return true;
}
    bool checkInclusion(string s1, string s2) {

        
	int n1=s1.size();
	
	int n2=s2.size();
	
	int freq[26]={0};
	
	for(int i=0; i<n1;i++){
		
		freq[s1[i]-'a']++;
		
	}
	int windSize=n1;
	
	for(int i=0;i<n2;i++){
		
		int windIdx=0;
		
		int windFreq[26]={0};
		
    	int	idx=i;
		
		while(windIdx<windSize && idx<n2){
			
			windFreq[s2[idx]-'a']++;
			
			windIdx++;
			idx++;
			
		}
		
		
		if(isFreq(freq, windFreq)){
			return true;
		}
	
	}
		return false;
	
	
}
        
    
};
