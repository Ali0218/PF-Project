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
void sortLeaderboard() {
    for (int i = 0; i < hsCount - 1; i++) {
        for (int j = 0; j < hsCount - 1 - i; j++) {
            if (hsScores[j] < hsScores[j + 1]) {
                int tempScore = hsScores[j];
                hsScores[j] = hsScores[j + 1];
                hsScores[j + 1] = tempScore;
                string tempName = hsNames[j];
                hsNames[j] = hsNames[j + 1];
                hsNames[j + 1] = tempName;
            }
        }
    }
}

void loadLeaderboard() {
    hsCount = 0;
    for (int index = 0; index < 5; index++) {
        hsNames[index] = "";
        hsScores[index] = 0;
    }
    ifstream inputFile("highscores.txt");
    if (!inputFile) {
        cout << "highscores.txt not found, empty leaderboard" << endl;
        return;
    }
    int savedScore;
    string line;
    while (hsCount < 5 && (inputFile >> savedScore)) {
        getline(inputFile, line);
        int position = 0;
        while (position < (int)line.size() && (line[position] == ' ' || line[position] == '\t' || line[position] == '\r')) position++;
        string savedName = line.substr(position);
        if (savedName.size() > 0) {
            hsScores[hsCount] = savedScore;
            hsNames[hsCount] = savedName;
            hsCount++;
        }
    }
    inputFile.close();
    sortLeaderboard();
}

void saveLeaderboard() {
    ofstream outputFile("highscores.txt");
    if (!outputFile) {
        cout << "could not open highscores.txt for writing" << endl;
        return;
    }
    for (int index = 0; index < hsCount; index++) {
        outputFile << hsScores[index] << " " << hsNames[index] << endl;
    }
    outputFile.close();
}

void updateLeaderboard(string playerNameText, int finalScore) {
    if (playerNameText == "") playerNameText = "Player";
    bool qualify = false;
    if (hsCount < 5) {
        hsScores[hsCount] = finalScore;
        hsNames[hsCount] = playerNameText;
        hsCount++;
        qualify = true;
    } else if (finalScore > hsScores[4]) {
        hsScores[4] = finalScore;
        hsNames[4] = playerNameText;
        qualify = true;
    }
    if (qualify) {
        sortLeaderboard();
        saveLeaderboard();
        cout << "new high score saved!" << endl;
    }
}
void drawBoard() {
    for (int row = 0; row < N; row++) {
        for (int column = 0; column < N; column++) {
            int pixelX = cellX(column);
            int pixelY = cellY(row);
            if (board[row][column] == 0) {
                DrawSquare(pixelX, pixelY, CELL, colors[WHITE]);
                if ((row + column) % 2 == 0) {
                    DrawSquare(pixelX + CELL / 2 - 1, pixelY + CELL / 2 - 1, 2, colors[LIGHT_GRAY]);
                }
            } else if (board[row][column] == 1) {
                DrawSquare(pixelX, pixelY, CELL, colors[BLACK]);
                DrawSquare(pixelX + 5, pixelY + 5, 7, ((row + column) % 3 == 0) ? colors[GOLD] : colors[DIM_GRAY]);
                DrawSquare(pixelX + 20, pixelY + 5, 7, colors[DIM_GRAY]);
                DrawSquare(pixelX + 5, pixelY + 20, 7, ((row * column) % 4 == 0) ? colors[GOLD] : colors[DIM_GRAY]);
                DrawSquare(pixelX + 20, pixelY + 20, 7, colors[DIM_GRAY]);
            } else if (board[row][column] == 2) {
                DrawSquare(pixelX, pixelY, CELL, colors[WHITE]);
                DrawRectangle(pixelX + 15, pixelY + 4, 6, 12, colors[SADDLE_BROWN]);
                DrawCircle(pixelX + 18, pixelY + 22, 8, colors[DARK_GREEN]);
                DrawCircle(pixelX + 12, pixelY + 18, 6, colors[FOREST_GREEN]);
                DrawCircle(pixelX + 24, pixelY + 18, 6, colors[FOREST_GREEN]);
            } else if (board[row][column] == 3) {
                DrawSquare(pixelX, pixelY, CELL, colors[WHITE]);
                DrawSquare(pixelX + 6, pixelY + 6, 24, colors[PERU]);
                DrawLine(pixelX + 6, pixelY + 6, pixelX + 30, pixelY + 30, 2, colors[SADDLE_BROWN]);
                DrawLine(pixelX + 6, pixelY + 30, pixelX + 30, pixelY + 6, 2, colors[SADDLE_BROWN]);
            }
        }
    }

    if (carriedIndex != -1) {
        int row = pass[carriedIndex].dr;
        int column = pass[carriedIndex].dc;
        int pixelX = cellX(column);
        int pixelY = cellY(row);
        DrawSquare(pixelX + 2, pixelY + 2, CELL - 4, colors[GREEN]);
        DrawSquare(pixelX + 10, pixelY + 10, CELL - 20, colors[LIME_GREEN]);
    }
}

void drawCar(Car* car) {
    int pixelX = cellX(car->c);
    int pixelY = cellY(car->r);
    DrawRoundRect(pixelX + 4, pixelY + 8, 28, 20, colors[car->col], 4);
    DrawRectangle(pixelX + 11, pixelY + 19, 14, 6, colors[LIGHT_CYAN]);
    DrawCircle(pixelX + 10, pixelY + 9, 4, colors[BLACK]);
    DrawCircle(pixelX + 26, pixelY + 9, 4, colors[BLACK]);
}

void drawHUD() {
    DrawRectangle(752, 30, 258, 790, colors[DARK_SLATE_GRAY]);
    int textX = 762;
    int textY = 790;
    DrawString(textX, textY, "RUSH HOUR", colors[GOLD]); textY -= 32;
    DrawString(textX, textY, "Name: " + playerName, colors[MISTY_ROSE]); textY -= 26;
    if (taxiColor == 1) DrawString(textX, textY, "Taxi: Yellow", colors[YELLOW]);
    else DrawString(textX, textY, "Taxi: Red", colors[RED]);
    textY -= 26;
    DrawString(textX, textY, "Score: " + Num2Str(score), colors[WHITE]); textY -= 26;
    int totalSeconds = (timeLeft * 50) / 1000;
    if (totalSeconds < 0) totalSeconds = 0;
    int minutes = totalSeconds / 60;
    int seconds = totalSeconds % 60;
    string timeText = Num2Str(minutes) + ":";
    if (seconds < 10) timeText += "0";
    timeText += Num2Str(seconds);
    DrawString(textX, textY, "Time: " + timeText, colors[ORANGE]); textY -= 26;
    DrawString(textX, textY, "Delivered: " + Num2Str(dropped), colors[LIME_GREEN]); textY -= 26;
    DrawString(textX, textY, "Waiting: " + Num2Str(countWaiting()), colors[WHITE]); textY -= 26;
    DrawString(textX, textY, "Cars: " + Num2Str(carCount), colors[WHITE]); textY -= 26;
    if (autoMode) DrawString(textX, textY, "Mode: AUTO", colors[AQUA]);
    else DrawString(textX, textY, "Mode: MANUAL", colors[WHITE]);
    textY -= 26;

    if (carriedIndex != -1) {
        DrawString(textX, textY, "Drop at GREEN", colors[GREEN]); textY -= 26;
    } else {
        DrawString(textX, textY, "Pick passenger", colors[MISTY_ROSE]); textY -= 26;
    }

    textY -= 14;
    DrawString(textX, textY, "Arrows = move", colors[LIGHT_GRAY]); textY -= 24;
    DrawString(textX, textY, "Space = pick/drop", colors[LIGHT_GRAY]); textY -= 24;
    DrawString(textX, textY, "A = auto on/off", colors[LIGHT_GRAY]); textY -= 24;
    DrawString(textX, textY, "ESC = quit to menu", colors[LIGHT_GRAY]); textY -= 24;
}

void GameDisplay() {
    glClearColor(0.05, 0.05, 0.12, 1.0);
    glClear(GL_COLOR_BUFFER_BIT);

    if (state == MENU) {
        DrawString(330, 700, "RUSH HOUR", colors[GOLD]);
        DrawString(300, 650, "Semester Project CS07", colors[MISTY_ROSE]);
        DrawString(330, 520, "1. Start Game", colors[WHITE]);
        DrawString(330, 470, "2. Leader Board", colors[WHITE]);
        DrawString(330, 420, "3. Exit", colors[WHITE]);
        DrawString(300, 300, "Press a number key", colors[LIGHT_GRAY]);
    } else if (state == BOARDVIEW) {
        DrawString(330, 730, "LEADER BOARD", colors[GOLD]);
        if (hsCount == 0) {
            DrawString(350, 620, "No scores yet", colors[MISTY_ROSE]);
        } else {
            int textY = 650;
            for (int index = 0; index < hsCount; index++) {
                DrawString(340, textY, Num2Str(index + 1) + ". " + hsNames[index] + " - " + Num2Str(hsScores[index]), colors[WHITE]);
                textY -= 45;
            }
        }
        DrawString(330, 260, "Press Enter to go back", colors[LIGHT_GRAY]);
    } else if (state == COLOR) {
        DrawString(300, 680, "SELECT TAXI COLOR", colors[GOLD]);
        DrawString(350, 570, "Y = Yellow taxi (fast)", colors[YELLOW]);
        DrawString(350, 520, "R = Red taxi (slow)", colors[RED]);
        DrawString(350, 470, "A = Random color", colors[WHITE]);
        DrawString(300, 320, "Yellow is faster but loses more", colors[LIGHT_GRAY]);
        DrawString(300, 290, "points on obstacles.", colors[LIGHT_GRAY]);
    } else if (state == NAME) {
        DrawString(320, 650, "ENTER YOUR NAME", colors[GOLD]);
        DrawString(320, 560, playerName + "_", colors[WHITE]);
        DrawString(320, 400, "Type name, then press Enter", colors[LIGHT_GRAY]);
        DrawString(320, 360, "Max 14 characters", colors[LIGHT_GRAY]);
    } else if (state == PLAY) {
        drawBoard();
        for (int index = 0; index < MAXPASS; index++) {
            if (pass[index].active && pass[index].waiting) {
                drawPassenger(pass[index].r, pass[index].c);
            }
        }
        for (int index = 0; index < carCount; index++) {
            drawCar(&cars[index]);
        }
        drawTaxi();
        drawHUD();
    } else if (state == OVER) {
        DrawString(330, 680, "GAME OVER", colors[GOLD]);
        DrawString(330, 600, "Name: " + playerName, colors[MISTY_ROSE]);
        DrawString(330, 550, "Final Score: " + Num2Str(score), colors[WHITE]);
        DrawString(330, 500, "Passengers delivered: " + Num2Str(dropped), colors[WHITE]);
        if (score >= 100) DrawString(400, 420, "YOU WIN!", colors[LIME_GREEN]);
        else DrawString(360, 420, "YOU LOSE, need 100 points", colors[RED]);
        DrawString(340, 280, "Press Enter for menu", colors[LIGHT_GRAY]);
    }

    glutSwapBuffers();
}
void NonPrintableKeys(int key, int mouseX, int mouseY) {
    if (state == PLAY) {
        if (key == GLUT_KEY_LEFT) { pendingR = 0; pendingC = -1; }
        else if (key == GLUT_KEY_RIGHT) { pendingR = 0; pendingC = 1; }
        else if (key == GLUT_KEY_UP) { pendingR = -1; pendingC = 0; }
        else if (key == GLUT_KEY_DOWN) { pendingR = 1; pendingC = 0; }
    }
    glutPostRedisplay();
}

void PrintableKeys(unsigned char key, int mouseX, int mouseY) {
    if (key == KEY_ESC) {
        if (state == MENU) {
            cleanup();
            exit(0);
        } else if (state == PLAY) {
            state = MENU;
            return;
        }
    }

    if (state == MENU) {
        if (key == '1') state = COLOR;
        else if (key == '2') { loadLeaderboard(); state = BOARDVIEW; }
        else if (key == '3') { cleanup(); exit(0); }
    } else if (state == BOARDVIEW) {
        if (key == 13 || key == 10) state = MENU;
    } else if (state == COLOR) {
        if (key == 'y' || key == 'Y') { taxiColor = 1; playerName = ""; state = NAME; }
        else if (key == 'r' || key == 'R') { taxiColor = 0; playerName = ""; state = NAME; }
        else if (key == 'a' || key == 'A') { taxiColor = rand() % 2; playerName = ""; state = NAME; }
    } else if (state == NAME) {
        if (key == 13 || key == 10) {
            if (playerName.size() == 0) playerName = "Player";
            initGame();
            state = PLAY;
        } else if (key == 8) {
            if (playerName.size() > 0)
                playerName = playerName.substr(0, playerName.size() - 1);
        } else if (key >= 32 && key < 127) {
            if (playerName.size() < 14)
                playerName += (char)key;
        }
    } else if (state == PLAY) {
        if (key == ' ') {
            if (carriedIndex == -1) pickupPassenger();
            else dropPassenger();
        } else if (key == 'a' || key == 'A') {
            autoMode = !autoMode;
            autoWait = 0;
            cout << "auto mode = " << autoMode << endl;
        }
    } else if (state == OVER) {
        if (key == 13 || key == 10) state = MENU;
    }

    glutPostRedisplay();
}

void Timer(int unused) {
    tick++;

    if (state == PLAY) {
        timeLeft--;
        if (overtakeCool > 0) overtakeCool--;

        moveCars();

        if (tick - lastTaxiTick >= taxiDelay) {
            if (autoMode) {
                if (carriedIndex == -1) {
                    bool picked = false;
                    int rowStep[4] = {-1, 1, 0, 0};
                    int columnStep[4] = {0, 0, -1, 1};
                    for (int direction = 0; direction < 4; direction++) {
                        if (waitingPassengerAt(taxiR + rowStep[direction], taxiC + columnStep[direction]) != -1) {
                            pickupPassenger();
                            picked = true;
                            break;
                        }
                    }
                    if (!picked) {
                        int stepRow = 0, stepColumn = 0;
                        if (findAutoStep(stepRow, stepColumn)) tryMovePlayer(stepRow, stepColumn);
                    }
                } else {
                    if (taxiR == pass[carriedIndex].dr && taxiC == pass[carriedIndex].dc) {
                        dropPassenger();
                    } else {
                        int stepRow = 0, stepColumn = 0;
                        if (findAutoStep(stepRow, stepColumn)) tryMovePlayer(stepRow, stepColumn);
                    }
                }
            } else {
                if (pendingR != 0 || pendingC != 0) {
                    tryMovePlayer(pendingR, pendingC);
                    pendingR = 0;
                    pendingC = 0;
                }
            }
        }

        if (timeLeft <= 0) endGame();
    }

    glutTimerFunc(50, Timer, 0);
    glutPostRedisplay();
}

void MouseMoved(int mouseX, int mouseY) { glutPostRedisplay(); }
void MousePressedAndMoved(int mouseX, int mouseY) { glutPostRedisplay(); }
void MouseClicked(int button, int buttonState, int mouseX, int mouseY) { glutPostRedisplay(); }

void SetCanvasSize(int width, int height) {
    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    glOrtho(0, width, 0, height, -1, 1);
    glMatrixMode(GL_MODELVIEW);
    glLoadIdentity();
}

int main(int argc, char* argv[]) {
    int windowWidth = 1020;
    int windowHeight = 840;

    InitRandomizer();
    loadLeaderboard();

    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_DOUBLE | GLUT_RGBA);
    glutInitWindowPosition(50, 50);
    glutInitWindowSize(windowWidth, windowHeight);
    glutCreateWindow("Rush Hour - CS07");
    SetCanvasSize(windowWidth, windowHeight);

    glutDisplayFunc(GameDisplay);
    glutSpecialFunc(NonPrintableKeys);
    glutKeyboardFunc(PrintableKeys);
    glutMouseFunc(MouseClicked);
    glutPassiveMotionFunc(MouseMoved);
    glutMotionFunc(MousePressedAndMoved);
    glutTimerFunc(50, Timer, 0);

    glutMainLoop();
    return 0;
}