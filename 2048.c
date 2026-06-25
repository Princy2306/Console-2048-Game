#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
int score = 0;
int previous_board[4][4]; // for storing the previous board state
int previous_score = 0;   // for storing the previous score
void clear_screen()
{
#ifdef _WIN32
    system("cls");
#else
    system("clear");
#endif
}
void print_tile(int n, int board[n][n])
{
    printf("\n");

    //  making outer dabba
    for (int i = 0; i < n; i++)
    {
        printf("+------"); // header and also like the middle line
    }
    printf("+\n");

    for (int i = 0; i < n; i++)
    {
        printf("|"); // left side border so we printing iit before we print the number

        for (int j = 0; j < n; j++)
        {

            if (board[i][j] == 0)
                printf("      |");
            else
                printf("%5d |", board[i][j]);
        }
        printf("\n");

        // dabba ka neeche border
        for (int j = 0; j < n; j++)
        {
            printf("+------");
        }
        printf("+\n");
    }
}

void random_number_generation(int board[4][4])
{
    int empty_tile[16][2];
    int count = 0;
    for (int i = 0; i < 4; i++)
    {
        for (int j = 0; j < 4; j++)
        {
            if (board[i][j] == 0)
            {
                empty_tile[count][0] = i;
                empty_tile[count][1] = j;
                count++;
            }
        }
    }
    if (count > 0)
    {
        int random_no = rand() % count;
        int row = empty_tile[random_no][0];
        int col = empty_tile[random_no][1];
        board[row][col] = (rand() % 100 < 80) ? 2 : 4;
    }
}

void move_left(int board[4][4])
{
    for (int i = 0; i < 4; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            if (board[i][j] == 0)
            {
                for (int k = j + 1; k < 4; k++)
                {
                    if (board[i][k] != 0)
                    {
                        board[i][j] = board[i][k];
                        board[i][k] = 0;
                        break;
                    }
                }
            }
        }

        for (int j = 0; j < 3; j++)
        {
            if (board[i][j] == board[i][j + 1] && board[i][j] != 0)
            {
                board[i][j] *= 2;
                board[i][j + 1] = 0;
            }
        }

        for (int j = 0; j < 3; j++)
        {
            if (board[i][j] == 0)
            {
                for (int k = j + 1; k < 4; k++)
                {
                    if (board[i][k] != 0)
                    {
                        board[i][j] = board[i][k];
                        board[i][k] = 0;
                        break;
                    }
                }
            }
        }
    }
    score++;
}
void move_right(int board[4][4])
{
    for (int i = 0; i < 4; i++)
    {

        for (int j = 3; j > 0; j--)
        {
            if (board[i][j] == 0)
            {
                for (int k = j - 1; k >= 0; k--)
                {
                    if (board[i][k] != 0)
                    {
                        board[i][j] = board[i][k];
                        board[i][k] = 0;
                        break;
                    }
                }
            }
        }

        for (int j = 3; j > 0; j--)
        {
            if (board[i][j] == board[i][j - 1] && board[i][j] != 0)
            {
                board[i][j] *= 2;
                board[i][j - 1] = 0;
            }
        }

        for (int j = 3; j > 0; j--)
        {
            if (board[i][j] == 0)
            {
                for (int k = j - 1; k >= 0; k--)
                {
                    if (board[i][k] != 0)
                    {
                        board[i][j] = board[i][k];
                        board[i][k] = 0;
                        break;
                    }
                }
            }
        }
    }
    score++;
}

void move_down(int board[4][4])
{
    for (int j = 0; j < 4; j++)
    {

        for (int i = 3; i > 0; i--)
        {
            if (board[i][j] == 0)
            {
                for (int k = i - 1; k >= 0; k--)
                {
                    if (board[k][j] != 0)
                    {
                        board[i][j] = board[k][j];
                        board[k][j] = 0;
                        break;
                    }
                }
            }
        }

        for (int i = 3; i > 0; i--)
        {
            if (board[i][j] == board[i - 1][j] && board[i][j] != 0)
            {
                board[i][j] *= 2;
                board[i - 1][j] = 0;
            }
        }

        for (int i = 3; i > 0; i--)
        {
            if (board[i][j] == 0)
            {
                for (int k = i - 1; k >= 0; k--)
                {
                    if (board[k][j] != 0)
                    {
                        board[i][j] = board[k][j];
                        board[k][j] = 0;
                        break;
                    }
                }
            }
        }
    }
    score++;
}
void move_up(int board[4][4])
{
    for (int j = 0; j < 4; j++)
    {

        for (int i = 0; i < 3; i++)
        {
            if (board[i][j] == 0)
            {
                for (int k = i + 1; k < 4; k++)
                {
                    if (board[k][j] != 0)
                    {
                        board[i][j] = board[k][j];
                        board[k][j] = 0;
                        break;
                    }
                }
            }
        }

        for (int i = 0; i < 3; i++)
        {
            if (board[i][j] == board[i + 1][j] && board[i][j] != 0)
            {
                board[i][j] *= 2;
                board[i + 1][j] = 0;
            }
        }

        for (int i = 0; i < 3; i++)
        {
            if (board[i][j] == 0)
            {
                for (int k = i + 1; k < 4; k++)
                {
                    if (board[k][j] != 0)
                    {
                        board[i][j] = board[k][j];
                        board[k][j] = 0;
                        break;
                    }
                }
            }
        }
    }

    score++;
}

int game_over(int board[4][4])
{
    for (int i = 0; i < 4; i++)
    {
        for (int j = 0; j < 4; j++)
        {
            if (board[i][j] == 0)
            {
                return 0;
            }
        }
    }

    for (int i = 0; i < 4; i++)
    {
        for (int j = 0; j < 3; j++)
        { // to avoid j=3 case
            if (board[i][j] == board[i][j + 1])
            {
                return 0;
            }
        }
    }

    for (int i = 0; i < 3; i++)
    { // again
        for (int j = 0; j < 4; j++)
        {
            if (board[i][j] == board[i + 1][j])
            {
                return 0; //
            }
        }
    }

    return 1;
}

void user_move(int board[4][4])
{ // input taking thing

    char ch;
    printf("Use W/S/A/D to move, U to undo the last move:\n");
    scanf(" %c", &ch);

    switch (ch)
    {
    case 'W':
    case 'w':
        memcpy(previous_board, board, sizeof(int) * 4 * 4); // saves the board before actually doing the move incase of undo
        memcpy(&previous_score, &score, sizeof(int) * 1);
        move_up(board); // this way undo is comfy
        break;
    case 'S':
    case 's':
        memcpy(previous_board, board, sizeof(int) * 4 * 4);
        memcpy(&previous_score, &score, sizeof(int) * 1);
        move_down(board);
        break;
    case 'A':
    case 'a':
        memcpy(previous_board, board, sizeof(int) * 4 * 4);
        memcpy(&previous_score, &score, sizeof(int) * 1);
        move_left(board);
        break;
    case 'D':
    case 'd':
        memcpy(previous_board, board, sizeof(int) * 4 * 4);
        memcpy(&previous_score, &score, sizeof(int) * 1);
        move_right(board);
        break;
    case 'U':
    case 'u':
        printf("Undoing last move!\n");
        memcpy(board, previous_board, sizeof(int) * 4 * 4);
        memcpy(&score, &previous_score, sizeof(int) * 1);
        return; // cuz when undo no new number need
    default:
        printf("Invalid input! Use W, A, S, D or U.\n");
        return;
    }

    random_number_generation(board);
}

int main()
{
    srand(time(NULL));
    int board[4][4] = {0};

    // intro board
    random_number_generation(board);
    random_number_generation(board);
    clear_screen();
    print_tile(4, board);

    // actual game
    while (1)
    {
        user_move(board);
        clear_screen();
        print_tile(4, board);
        printf("Score: %d\n", score * 100);

        // Checks if board still playable
        if (game_over(board))
        { // nawh case
            printf("OOPSIEE GAME OVER\n");
            printf("Final Score: %d\n", score * 100);
            char restart;
            printf("Do you want to play again? (Y/N): ");
            scanf(" %c", &restart);

            if (restart == 'Y' || restart == 'y')
            {
                score=0;
                main(); // Restart the game
            }
            else
            {
                printf("Thanks for playing!\n");
                exit(0);
            }
        }
    }

    return 0;
}