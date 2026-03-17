#include <iostream>
#include <string>
#include <vector>
#include <chrono>
#include <iomanip>

using namespace std;
using namespace std::chrono;

class Livro
{
public:
    string nome;
    year_month_day lancamento; // Tipo nativo do C++20
    string autor;

    // Construtor atualizado
    Livro(string n, year_month_day l, string a)
        : nome(n), lancamento(l), autor(a) {}
};

class Data
{
public:
    unsigned day;
    unsigned month;
    int year;
    Data(Livro livro)
    {
        this->day = (unsigned)livro.lancamento.day();
        this->month = (unsigned)livro.lancamento.month();
        this->year = (int)livro.lancamento.year();
    };
};
int main()
{
    // 1. Criando nossa "base de dados" (Vetor de Objetos)
    vector<Livro> biblioteca;

    // Adicionando livros usando o formato C++20 (ano/mes/dia)
    biblioteca.push_back(Livro("Harry Potter e a Pedra Filosofal", 1997y / June / 26d, "J.K. Rowling"));
    biblioteca.push_back(Livro("O Senhor dos Aneis", 1954y / July / 29d, "J.R.R. Tolkien"));
    biblioteca.push_back(Livro("O Hobbit", 1937y / September / 21d, "J.R.R. Tolkien"));

    string comando;

    while (true)
    {
        cout << "\n========== MENU DA BIBLIOTECA ==========" << endl;
        cout << "[1] Listar todos os livros" << endl;
        cout << "[2] Adicionar livro" << endl;
        cout << "[q] Para fechar o programa" << endl;
        cout << "Escolha: ";
        cin >> comando;

        if (comando == "q")
            break;

        if (comando == "1")
        {
            cout << "\n--- Acervo Disponivel ---" << endl;

            // 2. O Loop "For-Each": percorre o vetor automaticamente
            for (const auto &livro : biblioteca)
            {
                Data t(livro);
                cout << "-------------------------" << endl;
                cout << "Titulo: " << livro.nome << endl;
                cout << "Autor:  " << livro.autor << endl;
                cout << "Data: "
                     << setfill('0') << setw(2) << t.day << "/"
                     << setw(2) << t.month << "/"
                     << t.year << endl;
            }
        }
        else if (comando == "2")
        {
            string n, a;
            int d, m, y;

            cout << "Nome do livro: ";
            cin.ignore(); // Limpa o buffer do teclado
            getline(cin, n);

            cout << "Autor: ";
            getline(cin, a);

            cout << "Dia do lancamento (DD): ";
            cin >> d;
            cout << "Mes do lancamento (MM): ";
            cin >> m;
            cout << "Ano do lancamento (YYYY): ";
            cin >> y;

            // Criando o objeto de data do C++20 a partir dos inteiros
            // month(m) e day(d) convertem os números para os tipos internos do chrono
            year_month_day nova_data = year(y) / month(m) / day(d);

            if (nova_data.ok())
            {
                biblioteca.push_back(Livro(n, nova_data, a));
                cout << "\nLivro adicionado com sucesso!" << endl;
            }
            else
            {
                cout << "\nData invalida! O livro nao foi salvo." << endl;
            }
        }
        else
        {
            cout << "Opcao invalida!" << endl;
        }
    }

    return 0;
}