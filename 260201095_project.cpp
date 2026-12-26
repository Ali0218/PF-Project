// Name: Muhammad Ali
// Student ID: 260201072
// Section: CS07-B

int countReachable() {
    bool visited[N][N];
    int queueRow[400], queueColumn[400];
    int row, column, head = 0, tail = 0;
    for (row = 0; row < N; row++)
        for (column = 0; column < N; column++)
            visited[row][column] = false;
    queueRow[tail] = 0; queueColumn[tail] = 0; tail++;
    visited[0][0] = true;
    int total = 0;
    while (head < tail) {
        row = queueRow[head]; column = queueColumn[head]; head++;
        total++;
        int rowStep[4] = {-1, 1, 0, 0};
        int columnStep[4] = {0, 0, -1, 1};
        for (int direction = 0; direction < 4; direction++) {
            int newRow = row + rowStep[direction], newColumn = column + columnStep[direction];
            if (newRow < 0 || newRow >= N || newColumn < 0 || newColumn >= N) continue;
            if (visited[newRow][newColumn]) continue;
            if (board[newRow][newColumn] != 0) continue;
            visited[newRow][newColumn] = true;
            queueRow[tail] = newRow; queueColumn[tail] = newColumn; tail++;
        }
    }
    return total;
}

void genBoard() {
    int row, column, tries;
    bool boardReady = false;
    int attempt = 0;

    while (!boardReady && attempt < 100) {
        attempt++;
        for (row = 0; row < N; row++)
            for (column = 0; column < N; column++)
                board[row][column] = 0;

        int placed = 0;
        tries = 0;
        while (placed < TOTAL_BUILDINGS && tries < 5000) {
            tries++;
            row = rand() % N;
            column = rand() % N;
            if (board[row][column] == 1) continue;
            if (row == 0 && column == 0) continue;
            if ((row == 0 || row == N - 1) && (column == 0 || column == N - 1)) continue;

            board[row][column] = 1;
            if (countReachable() != (N * N - placed - 1)) {
                board[row][column] = 0;
            } else {
                placed++;
            }
        }
        if (placed == TOTAL_BUILDINGS) boardReady = true;
    }

    roadCount = 0;
    for (row = 0; row < N; row++) {
        for (column = 0; column < N; column++) {
            if (board[row][column] == 0) {
                roadR[roadCount] = row;
                roadC[roadCount] = column;
                roadCount++;
            }
        }
    }
    cout << "board made in " << attempt << " tries, roads = " << roadCount << endl;
}

void placeObstacles() {
    int placed = 0;
    int tries = 0;
    while (placed < 8 && tries < 500) {
        tries++;
        int row = rand() % N;
        int column = rand() % N;
        if (board[row][column] != 0) continue;
        if (row == 0 && column == 0) continue;
        if ((row == 0 || row == 19) && (column == 0 || column == 19)) continue;
        int type = 2 + rand() % 2;
        board[row][column] = type;
        if (countReachable() != roadCount - placed - 1) {
            board[row][column] = 0;
        } else {
            placed++;
        }
    }
}
int countReachable() {
    bool visited[N][N];
    int queueRow[400], queueColumn[400];
    int row, column, head = 0, tail = 0;
    for (row = 0; row < N; row++)
        for (column = 0; column < N; column++)
            visited[row][column] = false;
    queueRow[tail] = 0; queueColumn[tail] = 0; tail++;
    visited[0][0] = true;
    int total = 0;
    while (head < tail) {
        row = queueRow[head]; column = queueColumn[head]; head++;
        total++;
        int rowStep[4] = {-1, 1, 0, 0};
        int columnStep[4] = {0, 0, -1, 1};
        for (int direction = 0; direction < 4; direction++) {
            int newRow = row + rowStep[direction], newColumn = column + columnStep[direction];
            if (newRow < 0 || newRow >= N || newColumn < 0 || newColumn >= N) continue;
            if (visited[newRow][newColumn]) continue;
            if (board[newRow][newColumn] != 0) continue;
            visited[newRow][newColumn] = true;
            queueRow[tail] = newRow; queueColumn[tail] = newColumn; tail++;
        }
    }
    return total;
}

void genBoard() {
    int row, column, tries;
    bool boardReady = false;
    int attempt = 0;

    while (!boardReady && attempt < 100) {
        attempt++;
        for (row = 0; row < N; row++)
            for (column = 0; column < N; column++)
                board[row][column] = 0;

        int placed = 0;
        tries = 0;
        while (placed < TOTAL_BUILDINGS && tries < 5000) {
            tries++;
            row = rand() % N;
            column = rand() % N;
            if (board[row][column] == 1) continue;
            if (row == 0 && column == 0) continue;
            if ((row == 0 || row == N - 1) && (column == 0 || column == N - 1)) continue;

            board[row][column] = 1;
            if (countReachable() != (N * N - placed - 1)) {
                board[row][column] = 0;
            } else {
                placed++;
            }
        }
        if (placed == TOTAL_BUILDINGS) boardReady = true;
    }

    roadCount = 0;
    for (row = 0; row < N; row++) {
        for (column = 0; column < N; column++) {
            if (board[row][column] == 0) {
                roadR[roadCount] = row;
                roadC[roadCount] = column;
                roadCount++;
            }
        }
    }
    cout << "board made in " << attempt << " tries, roads = " << roadCount << endl;
}

void placeObstacles() {
    int placed = 0;
    int tries = 0;
    while (placed < 8 && tries < 500) {
        tries++;
        int row = rand() % N;
        int column = rand() % N;
        if (board[row][column] != 0) continue;
        if (row == 0 && column == 0) continue;
        if ((row == 0 || row == 19) && (column == 0 || column == 19)) continue;
        int type = 2 + rand() % 2;
        board[row][column] = type;
        if (countReachable() != roadCount - placed - 1) {
            board[row][column] = 0;
        } else {
            placed++;
        }
    }
}