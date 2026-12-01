class Solution {
    public int digitFrequencyScore(int n) {
     int score = 0; 
     HashMap <Integer,Integer> map = new HashMap<>();
     int cpy = n;
     while(cpy>0){
        int digit = cpy % 10;
        map.put(digit,map.getOrDefault(digit,0)+1);
        cpy = cpy/10;   
     }
     int ans =0;
     for(Map.Entry <Integer,Integer> entry : map.entrySet()){
              int value =  entry.getKey() * entry.getValue();
              ans = ans + value;
     }
     return ans;
     }
}