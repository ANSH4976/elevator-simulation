#include <bits/stdc++.h>
using namespace std;


int main(){
    Requestgenerator lis=new Requestgenerator(20,7);
    Elevator A=new Elevator(0, 0);

    vector<int> ans;
    vector<int> dire;

    priority_queue<int> pqdown;
    priority_queue<int,vector<int>,greater< >> pqup; 
    stack<int> sup,sdown;

    int d=0;
    for(int i=0;i<lis.size();i++){
        if(i==0){
            int from=lis[i].from;
            int to=lis[i].to;
            int dir=lis[i].direction;
            
            d=from-A.currentFloor;
            
            if(d<0)   A.direction=-1;
            
            else if(d>0)A.direction=1;

            if(A.direction!=dir){
                if(dir>0)sup.push(from);
                else sdown.push(from);
            }

            if(dir>0)pqdown.insert(to);
            else pqup.insert(to);
            ans.push_back(from);
            dire.push_back(A.direction);
            continue;
        }
        int from=lis[i].from;
        int to=lis[i].to;
        int dir=lis[i].direction;
        d=from-A.currentFloor;
        if((d>0 && A.direction<0)||(d<0 && A.direction>0)){
            if(A.direction<0 && sup.size()){
                ans.push_back(sup.top());
                dire.push_back(!A.direction);
                sup.pop();
            }
            else if(A.direction>0 && sdown.size()){
                ans.push_back(sdown.top());
                dire.push_back(!A.direction);
                sdown.pop();
            }
            A.direction=!A.direction;
        }
        if(dir!=A.direction){
            if(A.direction<0){
                sup.push(from);
                pqup.insert(to);
            }
            else{
                sdown.push(from);
                pqdown.insert(to);
            }
            A.currentFloor=from;
        }

        else{
            if(A.direction<0){
                if(pqdown.size() && *pqdown.begin()>from){
                ans.push_back(*pqdown.begin())
                dire.push_back(A.direction)
                pqdown.erase(*pqdown.begin());
                }
                ans.push_back(from);
                A.currentFloor=from;
                dire.push_back(A.direction);
                pqdown.insert(to);
            }

            else{
                if(pqup.size() && *pqup.begin()<from){
                ans.push_back(*pqup.begin())
                dire.push_back(A.direction)
                pqup.erase(*pqup.begin());
                }
                ans.push_back(from);
                A.currentFloor=from;
                dire.push_back(A.direction);
                pqdown.insert(to);
            }   
        }
    }
}