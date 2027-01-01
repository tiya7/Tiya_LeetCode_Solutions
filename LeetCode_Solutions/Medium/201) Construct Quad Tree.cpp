class Solution {
public:
    Node* construct(vector<vector<int>>& grid) {
        
    }
};
class Solution {
public:
    Node* solve(vector<vector<int>>& grid, int r, int c, int size) {
        int val = grid[r][c];
        bool same = true;

        for (int i = r; i < r + size; i++) {
            for (int j = c; j < c + size; j++) {
                if (grid[i][j] != val) {
                    same = false;
                    break;
                }
            }
            if (!same) break;
        }

        if (same) {
            return new Node(val, true);
        }

        int half = size / 2;

        Node* topLeft = solve(grid, r, c, half);
        Node* topRight = solve(grid, r, c + half, half);
        Node* bottomLeft = solve(grid, r + half, c, half);
        Node* bottomRight = solve(grid, r + half, c + half, half);

        return new Node(true, false, topLeft, topRight, bottomLeft, bottomRight);
    }

    Node* construct(vector<vector<int>>& grid) {
        return solve(grid, 0, 0, grid.size());
    }
};