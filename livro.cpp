#include <iostream>
#include <string>
#include <vector>
using namespace std;

// Classe Livro
class Book {
public:
    string title;
    string author;
    int year;

    // Construtor
    Book(string t, string a, int y) {
        title = t;
        author = a;
        year = y;
    }
};

// Classe Usuário
class User {
public:
    string nome;
    string endereco;
    int idade;
    vector<Book> livros_alugados;

    // Construtor
    User(string n, string e, int i) {
        nome = n;
        endereco = e;
        idade = i;
    }

    // Adicionar livro
    void alugarLivro(Book b) {
        livros_alugados.push_back(b);
    }

    // Exibir informações do usuário
    void exibirInfo() {
        cout << "Nome: " << nome << endl;
        cout << "Endereço: " << endereco << endl;
        cout << "Idade: " << idade << endl;

        cout << "Livros alugados:" << endl;
        for (auto &livro : livros_alugados) {
            cout << "   - " << livro.title << " (" << livro.year << "), Autor: " << livro.author << endl;
        }
        cout << "-------------------------------" << endl;
    }
};

int main() {
    // Criando alguns livros
    Book b1("O Senhor dos Aneis", "J.R.R. Tolkien", 1954);
    Book b2("Dom Casmurro", "Machado de Assis", 1899);
    Book b3("1984", "George Orwell", 1949);
    Book b4("A Revolução dos Bichos", "George Orwell", 1945);

    // Criando usuários
    User u1("Maria Silva", "Rua das Flores, 123", 25);
    User u2("João Pereira", "Av. Central, 456", 30);

    // Associando livros alugados
    u1.alugarLivro(b1);
    u1.alugarLivro(b2);

    u2.alugarLivro(b3);
    u2.alugarLivro(b4);

    // Imprimindo informações
    u1.exibirInfo();
    u2.exibirInfo();

    return 0;
}