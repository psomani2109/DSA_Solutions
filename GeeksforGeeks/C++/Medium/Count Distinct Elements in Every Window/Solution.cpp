class Solution {
  public:
    vector<int> countDistinct(vector<int> &arr, int k) {
        // code here
        unordered_map<int, int> freq;
        vector<int> result;
        int r=0;
        
        for(r=0; r<k; r++)
        {
            freq[arr[r]]++;
        }
        result.push_back(freq.size());
        
        for(r=1; r+k<=arr.size(); r++)
        {
            freq[arr[r+k-1]]++;
            freq[arr[r-1]]--;
            if(freq[arr[r-1]]==0)
                freq.erase(arr[r-1]);
            result.push_back(freq.size());
        }
        
        return result;
    }
};