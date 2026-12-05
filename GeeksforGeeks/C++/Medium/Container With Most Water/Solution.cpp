class Solution {
  public:
    int maxWater(vector<int> &arr) {
        // code here
        int l=0, r=arr.size()-1, area, max_area=0;
        while(l<r)
        {
            area=(r-l)*min(arr[l], arr[r]);
            max_area=max(area, max_area);
            (arr[l]<arr[r])? l++:r--;
        }
        return max_area;
    }
};