#include <stdio.h>

#define N 3 // Size of the maze

int isSafe(int maze[N][N], int x, int y) {
    // Check if x and y are within bounds and the cell is not blocked
    return (x >= 0 && x < N && y >= 0 && y < N && maze[x][y] == 0);
}

int findPath(int maze[N][N], int x, int y, int path[N][N]) {
    // Base case: If (x, y) is the bottom-right corner
    if (x == N - 1 && y == N - 1) {
        path[x][y] = 1;
        return 1;
    }

    // Check if maze[x][y] is a valid move
    if (isSafe(maze, x, y)) {
        // Mark the cell as part of the path
        path[x][y] = 1;

        // Move right
        if (findPath(maze, x + 1, y, path)) {
            return 1;
        }

        // Move down
        if (findPath(maze, x, y + 1, path)) {
            return 1;
        }

        // If neither move works, backtrack
        path[x][y] = 0;
        return 0;
    }

    return 0;
}

void printPath(int path[N][N]) {
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            printf("%d ", path[i][j]);
        }
        printf("\n");
    }
}

int main() {
    int maze[N][N] = {
        {0, 1, 1},
        {0, 0, 0},
        {1, 1, 0}
    };

    int path[N][N] = {0};

    if (findPath(maze, 0, 0, path)) {
        printf("Path found:\n");
        printPath(path);
    } else {
        printf("No path found.\n");
    }

    return 0;
}
