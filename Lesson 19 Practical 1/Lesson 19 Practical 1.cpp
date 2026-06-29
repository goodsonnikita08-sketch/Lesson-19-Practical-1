#include <iostream>
#include <Windows.h>

using namespace std;

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);



    // Создание общего файла с текстом

    FILE* textFile1;

    fopen_s(&textFile1, "textFile1.txt", "w");

    if (textFile1) {

        fprintf_s(textFile1, "Крис и Сьюзи вошли в темный мир\n");
        fprintf_s(textFile1, "Ральзей помогал друзьям в замке\n");
        fprintf_s(textFile1, "Королева готовила новый план\n");
        fprintf_s(textFile1, "Ноэль увидела странный кристалл\n");
        fprintf_s(textFile1, "Рыцарь открыл новый фонтан\n");
        fprintf_s(textFile1, "Темный мир стал опаснее\n");
        fprintf_s(textFile1, "Титан охранял старый замок\n");
        fprintf_s(textFile1, "Темнота\n");
        fprintf_s(textFile1, "Кристалл\n");
        fprintf_s(textFile1, "Фонтан\n");

        fclose(textFile1);

        cout << "Создан файл textFile1.txt\n\n";
    }




    // Задача 1

    FILE* textFile2;
    FILE* textFile3;

    fopen_s(&textFile2, "textFile1.txt", "r");
    fopen_s(&textFile3, "textFile2.txt", "w");

    if (textFile2 && textFile3) {

        char word[100];

        int letterIndex = 0;

        char symbol;

        while (!feof(textFile2)) {

            symbol = fgetc(textFile2);

            if (symbol != ' ' && symbol != '\n' && symbol != EOF) {

                word[letterIndex] = symbol;
                letterIndex++;
            }
            else {

                word[letterIndex] = '\0';

                int wordLength = 0;

                while (word[wordLength] != '\0') {

                    wordLength++;
                }

                if (wordLength >= 7) {

                    for (int i = 0; word[i] != '\0'; i++) {

                        fputc(word[i], textFile3);
                    }

                    fputc(' ', textFile3);
                }

                letterIndex = 0;
            }
        }

        fclose(textFile2);
        fclose(textFile3);

        cout << "Создан файл textFile2.txt с длинными словами\n\n";
    }




    // Задача 2

    FILE* textFile4;
    FILE* textFile5;

    fopen_s(&textFile4, "textFile1.txt", "r");
    fopen_s(&textFile5, "textFile3.txt", "w");

    if (textFile4 && textFile5) {

        char symbol;

        while (!feof(textFile4)) {

            symbol = fgetc(textFile4);

            if (symbol != EOF) {

                fputc(symbol, textFile5);
            }
        }

        fclose(textFile4);
        fclose(textFile5);

        cout << "Создан файл textFile3.txt с копией текста\n\n";
    }




    // Задача 3

    FILE* textFile6;
    FILE* textFile7;

    fopen_s(&textFile6, "textFile1.txt", "r");
    fopen_s(&textFile7, "textFile4.txt", "w");

    if (textFile6 && textFile7) {

        char text[100][200];

        int row = 0;
        int column = 0;

        char symbol;

        while (!feof(textFile6)) {

            symbol = fgetc(textFile6);

            if (symbol != '\n' && symbol != EOF) {

                text[row][column] = symbol;
                column++;
            }
            else {

                text[row][column] = '\0';

                row++;
                column = 0;
            }
        }

        for (int i = row - 1; i >= 0; i--) {

            for (int j = 0; text[i][j] != '\0'; j++) {

                fputc(text[i][j], textFile7);
            }

            fputc('\n', textFile7);
        }

        fclose(textFile6);
        fclose(textFile7);

        cout << "Создан файл textFile4.txt с обратным порядком строк\n\n";
    }




    // Задача 4

    FILE* textFile8;
    FILE* textFile9;

    fopen_s(&textFile8, "textFile1.txt", "r");
    fopen_s(&textFile9, "textFile5.txt", "w");

    if (textFile8 && textFile9) {

        char text[100][200];

        int row = 0;
        int column = 0;

        char symbol;

        while (!feof(textFile8)) {

            symbol = fgetc(textFile8);

            if (symbol != '\n' && symbol != EOF) {

                text[row][column] = symbol;
                column++;
            }
            else {

                text[row][column] = '\0';

                row++;
                column = 0;
            }
        }

        int neededRow = -1;

        for (int i = 0; i < row; i++) {

            bool spaceFound = false;

            for (int j = 0; text[i][j] != '\0'; j++) {

                if (text[i][j] == ' ') {

                    spaceFound = true;
                }
            }

            if (spaceFound == false) {

                neededRow = i;
            }
        }

        for (int i = 0; i < row; i++) {

            for (int j = 0; text[i][j] != '\0'; j++) {

                fputc(text[i][j], textFile9);
            }

            fputc('\n', textFile9);

            if (i == neededRow) {

                fputc('-', textFile9);
                fputc('-', textFile9);
                fputc('-', textFile9);
                fputc('-', textFile9);
                fputc('-', textFile9);
                fputc('-', textFile9);
                fputc('-', textFile9);
                fputc('-', textFile9);
                fputc('-', textFile9);
                fputc('-', textFile9);
                fputc('-', textFile9);
                fputc('-', textFile9);

                fputc('\n', textFile9);
            }
        }

        if (neededRow == -1) {

            fputc('-', textFile9);
            fputc('-', textFile9);
            fputc('-', textFile9);
            fputc('-', textFile9);
            fputc('-', textFile9);
            fputc('-', textFile9);
            fputc('-', textFile9);
            fputc('-', textFile9);
            fputc('-', textFile9);
            fputc('-', textFile9);
            fputc('-', textFile9);
            fputc('-', textFile9);

            fputc('\n', textFile9);
        }

        fclose(textFile8);
        fclose(textFile9);

        cout << "Создан файл textFile5.txt с добавленными тире\n\n";
    }

}