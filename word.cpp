#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
bool backTrack(int row,int col, int start,vector<vector<char>>& board, string word){
    int n=board.size();
       int m=board[0].size();
    if(start==word.size()) return true;
    if(row<0||col<0||row>=n||col>=m||board[row][col]!=word[start]) return false;
    char ch=board[row][col];
    board[row][col]='#';
    bool found=backTrack(row+1,col,start+1,board,word) || backTrack(row-1,col,start+1,board,word)|| backTrack(row,col+1,start+1,board,word)|| backTrack(row,col-1,start+1,board,word);
    board[row][col]=ch;
    return found;
}
    bool exist(vector<vector<char>>& board, string word) {
       int n=board.size();
       int m=board[0].size();
       for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
           if(board[i][j]==word[0]){
            if(backTrack(i,j,0,board,word)) return true;
           }
        }
       } return false;
    }
};