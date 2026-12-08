class Solution {
public:
    int nthUglyNumber(int n) {
      vector<int>ug(n);
      ug[0]=1;
      int ug2=2;
      int ug3=3;
      int ug5=5;
 int i2 = 0, i3 = 0, i5 = 0; 

      for(int i=1;i<n;i++){
           int temp=min(ug2,min(ug3,ug5));
           ug[i]=temp;
           if (temp == ug2) ug2 = ug[++i2] * 2;
            if (temp == ug3) ug3 = ug[++i3] * 3;
            if (temp == ug5) ug5 = ug[++i5] * 5;
      }
      return ug[n-1];



    }
};