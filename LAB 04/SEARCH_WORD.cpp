#include <iostream>
#include <string>
using namespace std;
const int ROWS = 3;
const int COLS = 4;
bool searchWord(char board[ROWS][COLS], string word, int r, int c, int index, bool visited[ROWS][COLS]) {
    if (index == word.length()) 
		return true; 
    if (r < 0 || c < 0 || r >= ROWS || c >= COLS) return false;
    if (board[r][c] != word[index] || visited[r][c]) return false;
    visited[r][c] = true;
    bool found =
        searchWord(board, word, r+1, c, index+1, visited) ||
        searchWord(board, word, r-1, c, index+1, visited) ||
        searchWord(board, word, r, c+1, index+1, visited) ||
        searchWord(board, word, r, c-1, index+1, visited);
    visited[r][c] = false;
    return found;
}
bool exist(char board[ROWS][COLS], string word) {
    bool visited[ROWS][COLS] = {false}; 
    for (int r = 0; r < ROWS; r++) {
        for (int c = 0; c < COLS; c++) {
            if (searchWord(board, word, r, c, 0, visited))
                return true;
        }
    }
    return false;
}
int main() {
    char board[ROWS][COLS] = {
        {'A','B','C','E'},
        {'S','F','C','S'},
        {'A','D','E','E'}
    };
    string word;
    cout << "Enter a word to search: ";
    cin >> word;
    if (exist(board, word))
        cout << "Word FOUND in the board!" << endl;
    else
        cout << "Word NOT found in the board!" << endl;

    return 0;
}
