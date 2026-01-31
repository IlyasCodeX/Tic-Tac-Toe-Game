#include <iostream>
using namespace std;

void combinazioni_vincenti(string tris[][3], char personaggio)
{
    if (tris[0][1] == tris[1][1] && tris[0][1] == tris[2][1])
    {
        cout << "Il giocatore " << personaggio << " ha vinto!" << endl;
    }
    // ^
    // | tris colonna in mezzo
    else if (tris[0][0] == tris[1][0] && tris[0][0] == tris[2][0])
    {
        cout << "Il giocatore " << personaggio << " ha vinto!" << endl;
    }
    // ^
    // | tris prima colonna
    else if (tris[0][2] == tris[1][2] && tris[0][2] == tris[2][2])
    {
        cout << "Il giocatore " << personaggio << " ha vinto!" << endl;
    }
    // ^
    // | tris terza colonna
    else if (tris[0][0] == tris[0][1] && tris[0][0] == tris[0][2])
    {
        cout << "Il giocatore " << personaggio << " ha vinto!" << endl;
    }
    // ^
    // | tris prima riga
    else if (tris[1][0] == tris[1][1] && tris[1][0] == tris[1][2])
    {
        cout << "Il giocatore " << personaggio << " ha vinto!" << endl;
    }
    // ^
    // | tris seconda riga
    else if (tris[2][0] == tris[2][1] && tris[2][0] == tris[2][2])
    {
        cout << "Il giocatore " << personaggio << " ha vinto!" << endl;
    }
    // ^
    // | tris terza riga
}
void schema_tris(string tris[][3])
{
    cout << "       1       " << "       2       " << "       3       " << endl;
    cout << "A";
    for (int col = 0; col < 3; col++)
    {
        cout << "       " << tris[0][col] << "       ";
        if (col < 2)
            cout << '|';
    }
    cout << ' ' << endl;
    cout << "   ---------------------------------------------" << endl;
    cout << "B";
    for (int col = 0; col < 3; col++)
    {
        cout << "       " << tris[1][col] << "       ";
        if (col < 2)
            cout << '|';
    }
    cout << ' ' << endl;
    cout << "   ---------------------------------------------" << endl;
    cout << "C";
    for (int col = 0; col < 3; col++)
    {
        cout << "       " << tris[2][col] << "       ";
        if (col < 2)
            cout << '|';
    }
    cout << ' ' << endl;
}
int main()
{
    string risposta;
    int indRiga, indCol;
    char risposta1;
    bool risp = true;
    char personaggio;
    bool pers = true;
    char Personaggio2;
    int casiTris;
    string coordinate;
    cout << "Benvenuto nel gioco Tic-Tac-Toe, PRONTO PER GIOCARE!?" << endl;
    while (risp)
    {
        cin >> risposta;
        if (risposta != "si" && risposta != "yes")
        {
            cout << "Scusa, non ti ho capito..." << endl;
        }
        else
        {
            risp = false;
        }
    }
    cout << "scegli il personaggio (X/O)\nQuale vuoi?\nX?\nO?" << endl;
    while (pers)
    {
        cin >> personaggio;
        if (personaggio != 'X' && personaggio != 'O' && personaggio != 'x' && personaggio != 'o')
        {
            cout << "Personaggio non valido...\nRiprova!\n";
        }
        else
        {
            pers = false;
        }
    }
    if (personaggio == 'X' || personaggio == 'x')
    {
        Personaggio2 = 'O';
    }
    else
    {
        Personaggio2 = 'X';
    }
    cout << "Ok sei il personaggio " << personaggio << " preparati per iniziare!" << endl;
    string tris[3][3] = {
        {" ", " ", " "},
        {" ", " ", " "},
        {" ", " ", " "}};
    schema_tris(tris);
    cout << " inserisci le coordinate dove vuoi posizionare la tua " << personaggio << endl;
    cin >> coordinate;
    switch (coordinate[0])
    {
    case 'A':
        indRiga = 0;
        break;
    case 'B':
        indRiga = 1;
        break;
    case 'C':
        indRiga = 2;
        break;
    }
    int a = coordinate[1] - '0';
    indCol = a - 1;
    tris[indRiga][indCol] = {personaggio};
    cout << tris[indRiga][indCol] << endl;
    schema_tris(tris);
    cout << " Adesso la mossa di " << Personaggio2 << "! " << endl;
    cin >> coordinate;
    switch (coordinate[0])
    {
    case 'A':
        indRiga = 0;
        break;
    case 'B':
        indRiga = 1;
        break;
    case 'C':
        indRiga = 2;
        break;
    }
    a = coordinate[1] - '0';
    indCol = a - 1;
    tris[indRiga][indCol] = {Personaggio2};
    cout << tris[indRiga][indCol] << endl;
    schema_tris(tris);
    cout << " Adesso la mossa di " << personaggio << "! " << endl;
    cin >> coordinate;
    switch (coordinate[0])
    {
    case 'A':
        indRiga = 0;
        break;
    case 'B':
        indRiga = 1;
        break;
    case 'C':
        indRiga = 2;
        break;
    }
    a = coordinate[1] - '0';
    indCol = a - 1;
    tris[indRiga][indCol] = {personaggio};
    cout << tris[indRiga][indCol] << endl;
    schema_tris(tris);
    cout << " Adesso la mossa di " << Personaggio2 << "! " << endl;
    cin >> coordinate;
    switch (coordinate[0])
    {
    case 'A':
        indRiga = 0;
        break;
    case 'B':
        indRiga = 1;
        break;
    case 'C':
        indRiga = 2;
        break;
    }
    a = coordinate[1] - '0';
    indCol = a - 1;
    tris[indRiga][indCol] = {Personaggio2};
    cout << tris[indRiga][indCol] << endl;
    schema_tris(tris);
    cout << " Adesso la mossa di " << personaggio << "! " << endl;
    cin >> coordinate;
    switch (coordinate[0])
    {
    case 'A':
        indRiga = 0;
        break;
    case 'B':
        indRiga = 1;
        break;
    case 'C':
        indRiga = 2;
        break;
    }
    a = coordinate[1] - '0';
    indCol = a - 1;
    tris[indRiga][indCol] = {personaggio};
    cout << tris[indRiga][indCol] << endl;
    for (int col = 0; col < 3; col++)
    {
        cout << "       " << tris[0][col] << "       ";
        if (col < 2)
            cout << '|';
    }
    cout << ' ' << endl;
    cout << "   ---------------------------------------------" << endl;
    cout << "B";
    for (int col = 0; col < 3; col++)
    {
        cout << "       " << tris[1][col] << "       ";
        if (col < 2)
            cout << '|';
    }
    cout << ' ' << endl;
    cout << "   ---------------------------------------------" << endl;
    cout << "C";
    for (int col = 0; col < 3; col++)
    {
        cout << "       " << tris[2][col] << "       ";
        if (col < 2)
            cout << '|';
    }
    cout << ' ' << endl;
    combinazioni_vincenti(tris, personaggio);
    return 0;
}