//sliding window and two pointer concepts
//calculate the length of the longest substring with the non duplicate 

class Solution {
public:
    int lengthOfLongestSubstring(string s) {

        set<char>st;
        int max_len = 0;
        int left =0;

        for(int right = 0; right < s.size() ; right++){
            while(st.count(s[right])){
                st.erase(s[left]);
                left++;
            }

            st.insert(s[right]);
            max_len = max(max_len,(int)st.size());
           
        }

        return max_len;
    }
};


//longest substring with at most k distinct characters
#include<bits/stdc++.h>
using namespace std;    
#define ll long long

int lengthoflongestsubstringkdistinct(string s,int k){
    unordered_map<char,int>freq;

    int left = 0; int max_len = 0 ;

    for(int right = 0 ; right < s.size() ; right++ ){
        freq[s[right]]++;
        while(freq.size() > k ){
            freq[s[left]]--;

            if(freq[s[left]]==0){
                freq.erase(s[left]);
            }

            left++;
        }
        max_len = max(max_len,right - left + 1);
    }

    return max_len;
}

int main(){


    string s;
    cin>>s;
    int k;
    cin>>k;
    cout<<lengthoflongestsubstringkdistinct(s,k)<<endl;
    return 0;
}

//fruits in the basket is same at above with k = 2;

class Solution {
   public:
    int longestOnes(vector<int>& nums, int k) {
        int left = 0;
        int max_len = 0;
        unordered_map<int, int> mp;

        for (int right = 0; right < nums.size(); right++) {
            mp[nums[right]]++;
            while (mp[0] > k) {
                mp[nums[left]]--;
                if (mp[nums[left]] == 0) {
                    mp.erase(nums[left]);
                }
                left++;
            }
            max_len = max(max_len, right - left + 1);
        }

        return max_len;
        // your code goes here
    }
    
    
 //https://leetcode.com/problems/longest-repeating-character-replacement/submissions/1721721735/
    
    class Solution {
public:
    int characterReplacement(string s, int k) {


        int left =  0; int max_len  = 0; int max_freq = 0;
        unordered_map<char,int>mp;

        for(int right = 0 ; right < s.size() ;right++){

            mp[s[right]]++;
            max_freq = max(max_freq , mp[s[right]]);     
            while((right - left +1) - max_freq > k){
                mp[s[left]]--;
                if(mp[s[left]]==0){
                    mp.erase(s[left]);
                }
                left++;
            }

            max_len = max(max_len ,right -left + 1 );
        }
        return max_len;
        
    }
};
};


//number of substring contaiing atleast these three character one a one b one c

class Solution {
public:
    int numberOfSubstrings(string s) {
        map<char,int>lastseen;
        lastseen['a']=-1;
        lastseen['b']=-1;
        lastseen['c']=-1;
        int cnt =0 ;

        for(int right =0; right <s.size() ;right++){
            lastseen[s[right]]=right;

            if(lastseen['a']!=-1 && lastseen['b']!=-1 && lastseen['c']!=-1){
                cnt+=1+min(lastseen['a'],min(lastseen['b'],lastseen['c']));
            }
        }

        return cnt;

    
    }
};



