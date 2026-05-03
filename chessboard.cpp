#include <iostream>
#include <vector>
#include <iomanip>    // 补充头文件
using namespace std;

void ChessBoard(vector<vector<int>>& board, int& tile, int tr, int tc, int dr, int dc, int size) {
    if (size == 1) return;
    int s = size / 2;
    int currentTile = tile++;

    // 左上子棋盘
    if (dr < tr + s && dc < tc + s) {
        ChessBoard(board, tile, tr, tc, dr, dc, s);
    } else {
        board[tr + s - 1][tc + s - 1] = currentTile;
        ChessBoard(board, tile, tr, tc, tr + s - 1, tc + s - 1, s);
    }

    // 右上子棋盘
    if (dr < tr + s && dc >= tc + s) {
        ChessBoard(board, tile, tr, tc + s, dr, dc, s);
    } else {
        board[tr + s - 1][tc + s] = currentTile;
        ChessBoard(board, tile, tr, tc + s, tr + s - 1, tc + s, s);
    }

    // 左下子棋盘
    if (dr >= tr + s && dc < tc + s) {
        ChessBoard(board, tile, tr + s, tc, dr, dc, s);
    } else {
        board[tr + s][tc + s - 1] = currentTile;
        ChessBoard(board, tile, tr + s, tc, tr + s, tc + s - 1, s);
    }

    // 右下子棋盘
    if (dr >= tr + s && dc >= tc + s) {
        ChessBoard(board, tile, tr + s, tc + s, dr, dc, s);
    } else {
        board[tr + s][tc + s] = currentTile;
        ChessBoard(board, tile, tr + s, tc + s, tr + s, tc + s, s);
    }
}

int main() {
    int k;
    cout << "请输入k的值（棋盘边长为2^k）：";
    cin >> k;
    int size = 1 << k;

    int x, y;
    cout << "请输入特殊方格的行号和列号（1<=x,y<=" << size << ")：";
    cin >> x >> y;

    vector<vector<int>> board(size + 1, vector<int>(size + 1, 0));
    board[x][y] = 0;
    int tile = 1;
    ChessBoard(board, tile, 1, 1, x, y, size);

    cout << "\n棋盘覆盖结果：" << endl;
    for (int i = 1; i <= size; i++) {
        for (int j = 1; j <= size; j++) {
            cout << setw(4) << board[i][j];
        }
        cout << endl;
    }
    return 0;
}