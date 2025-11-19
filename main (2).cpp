#include<iostream>
#include<vector>
using namespace std;
    
    
    int atrastMAX(vector<int> s){
        
        int l=s[0];
        
        for(int i=0; i<=s.size()-1; i++){
            
            if(s[i]>l){
            l=s[i];
            
            }    
        }
        
        return l;
        
    }
    
    int main(){
        
        cout<<atrastMAX({3, 5, 9, 2, 8});
        
    }