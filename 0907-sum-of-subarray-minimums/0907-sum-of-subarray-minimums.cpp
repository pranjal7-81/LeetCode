class Solution {
public:
    vector<int>getLS(vector<int>& arr,int n){
        stack<int>st;
        vector<int>result(n);

        for(int i=0;i<n;i++){
            if(st.empty()){
                result[i] = -1;
            }
            else{
                while(!st.empty() && arr[st.top()]>=arr[i]){
                    st.pop();
                }
                result[i] = st.empty()? -1 : st.top();
            }
            st.push(i); 
        }
        return result;
        
    }


    vector<int>getRS(vector<int>& arr,int n){
        stack<int>st;
        vector<int>result(n);
        for(int i=n-1;i>=0;i--){
            if(st.empty()){
                result[i] = n;
            }
            else{
                while(!st.empty() && arr[st.top()]>arr[i]){
                    st.pop();
                }
                result[i] = st.empty()? n : st.top();
            }
            st.push(i); 
        }
        return result;
            
    }

    
    int sumSubarrayMins(vector<int>& arr) {
        long long M = 1e9 + 7;
        int n = arr.size();
        long long sum = 0;
        vector<int>lsFind = getLS(arr,n);
        vector<int>rsFind = getRS(arr,n);

        for(int i=0;i<n;i++){
            long long ls = i - lsFind[i];
            long long rs = rsFind[i] - i;
            long long totalWays = (ls) * (rs);

            long long totalSum = totalWays * arr[i];
            sum  = (sum + totalSum)%M;
        }
        return sum;
    }
};