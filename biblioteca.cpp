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
    livro1.nome = "Harry_Potter_e_a_pedra_filosofal";
    livro1.lancamento = "26/06/1997";
    livro1.autor = "J.K._Rowling";
    
    map<int, livro> livru = { {1, livro1}};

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
            int n1 = stoi(comando);

            if (livru.count(n1)) {
                livro1 = livru.at(n1);

                cout<<"Nome: "<<livro1.nome<<endl;
                cout<<"Data de lancamento: "<<livro1.lancamento<<endl;
                cout<<"Autor do livro"<<livro1.autor<<endl;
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