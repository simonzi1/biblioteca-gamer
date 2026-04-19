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

    

    int sim_ou_nao;
    string comando;

    livro livro1;
    livro1.nome = "Harry Potter e a Pedra Filosofal";
    livro1.lancamento = "26/06/1997";
    livro1.autor = "J.K. Rowling";

    livro livro2;
    livro2.nome = "Harry Potter e a Camara Secreta";
    livro2.lancamento = "02/07/1998";
    livro2.autor = "J.K Rowling";

    livro livro3;
    livro3.nome = "Harry Potter e o Prisioneiro de Azkaban";
    livro3.lancamento = "08/07/1999";
    livro3.autor = "J.K Rowling";
    
    map<int, livro> livru = { {1, livro1}, {2, livro2}, {3, livro3}};
    

    while (true) {
        cout<<"---------- BIBLIOTECA GAMER ----------"<<endl;
        cout<<"Qual sessao voce quer entrar? (s1, s2 ou s3) ou 'sair':"<<endl;
        cin >> comando;
        if (comando == "sair") {
            break;
        }
        
        if (comando == "s1") {
            cout<<"===== LIVROS DA PRIMEIRA SESSAO ====="<<endl;
            cout<<"[1]"<<livro1.nome<<endl;
            cout<<"[2]"<<livro2.nome<<endl;
            cout<<"[3]"<<livro3.nome<<endl;

            cout<<"\ndigite o numero do livro para acessa-lo (digite voltar para voltar para a tela inicial)\n";
            cin>>comando;
            livru.at(stoi(comando));
            int n1 = stoi(comando);

            if (livru.count(n1)) {
                livro1 = livru.at(n1);

                cout<<"\nNome: "<<livro1.nome<<endl;
                cout<<"Data de lancamento: "<<livro1.lancamento<<endl;
                cout<<"Autor do livro"<<livro1.autor<<endl;
                break;
            }
            if (livru.count(n1)) {
                livro2 = livru.at(n1);

                cout<<"\nNome: "<<livro2.nome<<endl;
                cout<<"Data de lancamento"<<livro2.lancamento<<endl;
                cout<<"Autor do livro"<<livro2.autor<<endl;
                break;
            }
            if (livru.count(n1)) {
                livro3 = livru.at(n1);

                cout<<"\nNome: "<<livro3.nome<<endl;
                cout<<"Data de lancamento"<<livro3.lancamento<<endl;
                cout<<"Autor do livro"<<livro3.autor<<endl;
                break;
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