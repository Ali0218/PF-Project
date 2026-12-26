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
int carAt(int row, int column) {
    for (int index = 0; index < carCount; index++) {
        if (cars[index].r == row && cars[index].c == column) return index;
    }
    return -1;
}

void addCar() {
    if (carCount >= MAXCARS) return;
    int tries = 0;
    while (tries < 1000) {
        tries++;
        int row = rand() % N;
        int column = rand() % N;
        if (board[row][column] != 0) continue;
        if (row == taxiR && column == taxiC) continue;
        if (carAt(row, column) != -1) continue;
        if (waitingPassengerAt(row, column) != -1) continue;
        Car* newCar = &cars[carCount];
        newCar->r = row;
        newCar->c = column;
        int direction = rand() % 4;
        if (direction == 0) { newCar->dr = -1; newCar->dc = 0; }
        else if (direction == 1) { newCar->dr = 1; newCar->dc = 0; }
        else if (direction == 2) { newCar->dr = 0; newCar->dc = -1; }
        else { newCar->dr = 0; newCar->dc = 1; }
        newCar->col = carColors[rand() % 8];
        newCar->moveCount = 0;
        carCount++;
        return;
    }
}

bool canCarGo(int row, int column, int self) {
    if (row < 0 || row >= N || column < 0 || column >= N) return false;
    if (board[row][column] != 0) return false;
    if (row == taxiR && column == taxiC) return false;
    if (waitingPassengerAt(row, column) != -1) return false;
    for (int index = 0; index < carCount; index++) {
        if (index == self) continue;
        if (cars[index].r == row && cars[index].c == column) return false;
    }
    return true;
}

void moveCars() {
    for (int index = 0; index < carCount; index++) {
        Car* car = &cars[index];
        car->moveCount++;
        if (car->moveCount < carDelay) continue;
        car->moveCount = 0;

        bool moved = false;
        int newRow = car->r + car->dr;
        int newColumn = car->c + car->dc;
        if (canCarGo(newRow, newColumn, index)) {
            car->r = newRow; car->c = newColumn; moved = true;
        }
        if (!moved) {
            for (int attempt = 0; attempt < 8; attempt++) {
                int direction = rand() % 4;
                int rowMove = 0, columnMove = 0;
                if (direction == 0) rowMove = -1;
                else if (direction == 1) rowMove = 1;
                else if (direction == 2) columnMove = -1;
                else columnMove = 1;
                if (canCarGo(car->r + rowMove, car->c + columnMove, index)) {
                    car->dr = rowMove; car->dc = columnMove;
                    car->r += rowMove; car->c += columnMove;
                    moved = true;
                    break;
                }
            }
        }
    }
}