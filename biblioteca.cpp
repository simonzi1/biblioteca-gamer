#include <iostream>
#include <string>
#include <map>

using namespace std;

struct livro {
    string nome;
    string lancamento;
    string autor;
};

int main () {

    map<int, string> livru = { {1, "Harry Potter"}};

    int sim_ou_nao;
    string comando;

    livro livro1;
    livro1.nome = "Harry_Potter_e_a_pedra_filosofal";
    livro1.lancamento = "26/06/1997";
    livro1.autor = "J.K._Rowling";

    while (true) {
        cout<<"---------- BIBLIOTECA GAMER ----------"<<endl;
        cout<<"Qual sessao voce quer entrar? (s1, s2 ou s3) ou 'sair':"<<endl;
        cin >> comando;
        
        if (comando == "s1") {
            cout<<"===== LIVROS DA PRIMEIRA SESSAO ====="<<endl;
            cout<<"[1]"<<livro1.nome<<endl;

            cout<<"\ndigite o numero do livro para acessa-lo\n";
            cin>>comando;
            livru.at(stoi(comando));

            if (comando == "harry potter e a pedra filosofal") {
                cout<<"\nNome: "<<livro1.nome<<"\nData de lancamento: "<<livro1.lancamento<<"\nAutor: "<<livro1.autor<<endl;
            }

            cout<<"\n(Aperte 'voltar' para voltar para a tela principal)"<<endl;
            string pausa;
            cin>>pausa;
        }
        else if (comando == "s2") {
            cout<<"===== LIVROS DA  SEGUNDA SESSAO ====="<<endl;

            cout<<"\n(Aperte 'voltar' para voltar para a tela principal)"<<endl;
            string pausa;
            cin>>pausa;
        }
        else if (comando == "sair") {
            break;
        }
        else {
            cout<<"Opcao invalida! tente novamente."<<endl;
        }
    }
    
}