// Importamos, além de <iostream> para as funções cin e cout, as bibliotecas
// <vector> e <string>, que, respectivamente, criam arrays dinâmicas e
// strings dinâmicas.
#include <iostream>
#include <vector>
#include <string>

/*
    Aqui definimos a classe episódio. Como pedido pelo professor, 
    temos as informações de nota1 e nota2 (como se fosse a nota dada
    ao episódio por dois críticos diferentes), e numero, que é o numero
    do episódio.

    Além disso, temos dois construtores: um padrão, que define o episódio
    com valores claramente inválidos (deverão ser trocados depois), e um
    construtor com todas as informações do episódio.

*/
class Episodio {
    double nota1, nota2;
public: 
    int numero;

    Episodio(): nota1(-1.0), nota2(-1.0), numero(-1) {}

    /*
        Em C++, temos um atalho para construtores que fazem nada além de copiar
        os parâmetros dados para as variáveis da classe. O código abaixo é equivalente de

        Episodio(int _n1, int _n2, int _num) {
            nota1 = _n1;
            nota2 = _n2;
            numero = _num;
        }

    */
    Episodio(double _n1, double _n2, int _num): nota1(_n1), nota2(_n2), numero(_num) {}

    double media() {
        return (nota1 + nota2) / 2.0;
    }
};

/*
    Aqui vemos um exemplo de uma declaração de função fora da declaração da classe,
    sendo necessário quando formos declarar o que ela faz de fato definir de qual classe
    a função pertence, usando o operador de escopo ::

    Veja que depois da classe, temos a declaração da função, utilizando esse operador.

*/
class Temporada {
public:
    std::vector<Episodio> episodios;
    int numero;

    Temporada(): episodios(), numero(-1) {}
    Temporada(int _num): episodios(), numero(_num) {}

    /*
        Como descrito anteriormente, esse é um construtor de forma reduzida, que apenas
        copia os parâmetros para as variáveis da classe. Porém perceba que um dos
        parâmetros é um objeto de uma classe, no caso _episodios que é do tipo vector.

        Esse atalho, portanto, não apenas copia o item, mas inicializa uma nova variável
        com o construtor daquele tipo de objeto. Nesse caso, o código abaixo é equivalente a

        Temporada(std::vector<Episodio> &_episodios, int _num) {
            episodios = std::vector<Episodio>(_episodios);
            numero = _num
        }

    */
    Temporada(std::vector<Episodio> &_episodios, int _num): episodios(_episodios), numero(_num) {}

    bool teveEpisodioRuim();
};

class Serie {
public:
    std::vector<Temporada> temporadas;
    std::string titulo;

    Serie(): temporadas(), titulo("") {}
    Serie(std::string &_titulo): temporadas(), titulo(_titulo) {}
    Serie(const char *_titulo):  temporadas(), titulo(_titulo) {}

};


/*
    Para verificar se a temporada teve um episódio ruim, iteramos em cada um
    de seus episódios e verificamos se a média das notas está abaixo de um
    valor pré-definido que faz o episódio ser ruim.

    Perceba que ao iterarmos em todos os episódios, nós não usamos a iteração
    que estamos acostumados, que no caso seria algo do tipo

    for(int i = 0; i < episodios.tamanho(); i++) {
        Episodio epis = episodios[i]
        <codigo...>
    }

    No caso de vetores em C++, temos esse atalho para iterar em todos os seus elementos,
    que vemos abaixo. Nesse caso, o for declara uma variável de escopo restrito "epis",
    que em cada iteração do laço muda para ser um dos episódios da temporada.

*/
bool Temporada::teveEpisodioRuim() {
    for(Episodio epis : episodios) {
        // Imprimimos o episódio e suas informações
        std::cout << 
            "T" << numero << 
            "E" << epis.numero <<
            " - Nota Média: " << epis.media() << '\n';

        if(epis.media() < 5.0) return true;
    }

    return false;
}

int main(void) {
    using std::cout;

    srand(time(NULL));

    Serie serieMuitoFoda("Sou muito foda!");

    // Preencher a serie com informações aleatórias
    for(int i = 0; i < 3; i++) {
        serieMuitoFoda.temporadas.push_back(i + 1);

        for(int j = 1; j <= rand()%15 + 2; j++)
            serieMuitoFoda.temporadas[i].episodios.push_back(Episodio(
                (rand() / (RAND_MAX / 7.0)) + 3, (rand() / (RAND_MAX / 7.0)) + 3, j
            ));
    }

    for(Temporada temp : serieMuitoFoda.temporadas) {
        if(temp.teveEpisodioRuim()) {
            cout << ">> A temporada " << temp.numero << " teve episódio ruim.\n";
        } else {
            cout << ">> A temporada " << temp.numero << " não teve episódio ruim!\n";
        }
    }

    return 0;
}