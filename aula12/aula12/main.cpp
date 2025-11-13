#include <iostream>
#include<string>
#include "Mensagens.cpp"
#include "Mutantes.cpp"
#include "CriaturaMagica.cpp"
#include <vector>
#include "Pagamentos.cpp"
#include "Personagem.cpp"

void fazerBarulho(CriaturaMagica* c) {

    c->emitirSom();
}

void menu(std::vector<Pagamento*>& pagamentos) {
    int opcao = 0;
    while (true) {
        std::cout << "\n=== Sistema de Pagamentos ===\n";
        std::cout << "1. Pix\n";
        std::cout << "2. Cartao de Credito\n";
        std::cout << "3. Boleto\n";
        std::cout << "4. Pagamento Generico\n";
        std::cout << "0. Sair\n";
        std::cout << "Escolha uma opcao: ";
        std::cin >> opcao;

        if (opcao == 0) {
            std::cout << "Saindo do sistema...\n";
            break;
        }
        else if (opcao >= 1 && opcao <= (int)pagamentos.size()) {
            std::cout << "\nProcessando pagamento...\n";
            pagamentos[opcao - 1]->processar();
        }
        else {
            std::cout << "Opcao invalida! Tente novamente.\n";
        }
    }
}

int main() {

    /*Exercicio 1*/
   
    /*MensagemVoz mVoz;
    MensagemImagem mImagem;
    MensagemTexto mTexto1, mTexto2, mTexto3;
    Mensagem* mensagens[5] = { &mVoz, &mImagem, &mTexto1, &mTexto2, &mTexto3 };
    for (Mensagem* m : mensagens) {
        m->enviar();
    }*/

    /*Exercicio 2*/

    /*Wolverine wolverine;
    JeanGrey jeanGrey;
    Noturno noturno;
    Mutante* mutantes[3] = { &wolverine, &jeanGrey, &noturno };
    std::cout << "Batalha X-Men iniciada!\n\n";
    for (Mutante* m : mutantes) {
        m->usarPoder();
    }*/

    /*Exercicio 3*/

    /*
    Grifo grifo;
    Dragao dragao;
    Fenix fenix;
    std::vector<CriaturaMagica*> criaturas = { &grifo, &dragao, &fenix };
    std::cout << "Som das criaturas fantasticas:\n\n";
    for (CriaturaMagica* c : criaturas) {
        c->emitirSom();
    }
    std::cout << "\nChamando emitirSom() diretamente:\n\n";
    for (CriaturaMagica* c : criaturas) {
        fazerBarulho(c);
    }
    */

    /*Exercicio 4*/

   /*
    PagamentoPix pPix;
    PagamentoCartaoCredito pC;
    PagamentoBoleto pB;
    Pagamento pGen;
    std::vector<Pagamento*> pagamentos = { &pPix, &pC, &pB, &pGen };
    menu(pagamentos);
    */

    /*Exercicio 5*/

    Mago mago;
    Guerreiro guerreiro;
    Arqueiro arqueiro;
    std::vector<Personagem*> equipe = { &mago, &guerreiro, &arqueiro };
    std::cout << "Ataques da equipe:\n\n";
    for (Personagem* p : equipe) {
        p->atacar();
    }
    std::cout << "\nHabilidades especiais:\n\n";
    for (Personagem* p : equipe) {
        p->especial();
    }
    

    return 0;
}


























































/*

---

### 🧠 **Memória dinâmica (heap) — Resumo**

**O que é:**
Área da memória usada para **alocar dados em tempo de execução**, com `new` e `delete`.

---

### ✅ **Vantagens principais:**

1. **Tamanho variável:**
   Você pode decidir o tamanho da memória enquanto o programa roda.
   → Ex: criar um vetor cujo tamanho o usuário informa.

2. **Vida útil flexível:**
   Os dados podem continuar existindo mesmo depois que a função termina.

3. **Estruturas dinâmicas:**
   Permite criar listas, árvores, filas, e outras estruturas que crescem ou diminuem.

4. **Controle total:**
   O programador escolhe quando criar e liberar memória.

---

### ⚠️ **Desvantagens:**

* Precisa liberar manualmente (`delete`), senão há **vazamento de memória**.
* Um pouco **mais lenta** que a memória da pilha (stack).
* Pode causar erros se usada incorretamente (ex: ponteiros inválidos).

---

**Em resumo:**
A memória dinâmica dá **flexibilidade e poder**, mas exige **cuidado e responsabilidade**.


## 💻 **Exemplo prático em C++**

### 🔹 Vetor comum (memória estática / stack)

O tamanho deve ser conhecido **em tempo de compilação**:

```cpp
#include <iostream>
using namespace std;

int main() {
    int vetor[5];  // tamanho fixo definido no código

    for (int i = 0; i < 5; i++) {
        vetor[i] = i * 10;
    }

    cout << "Vetor comum: ";
    for (int i = 0; i < 5; i++) {
        cout << vetor[i] << " ";
    }
    cout << endl;

    return 0;
}
```

📌 **Características:**

* O tamanho (5) é fixo.
* A memória é liberada automaticamente quando `main()` termina.
* É mais rápido e simples.

---

### 🔹 Vetor dinâmico (memória dinâmica / heap)

O tamanho é decidido **em tempo de execução**:

```cpp
#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Digite o tamanho do vetor: ";
    cin >> n;

    int* vetor = new int[n];  // aloca no heap

    for (int i = 0; i < n; i++) {
        vetor[i] = i * 10;
    }

    cout << "Vetor dinamico: ";
    for (int i = 0; i < n; i++) {
        cout << vetor[i] << " ";
    }
    cout << endl;

    delete[] vetor;  // libera a memória do heap

    return 0;
}
```

📌 **Características:**

* O tamanho é decidido **pelo usuário**.
* A memória **precisa ser liberada** com `delete[]`.
* Pode crescer ou diminuir conforme a necessidade.

---

### 🧩 **Resumo da comparação**

| Tipo de vetor       | Onde fica | Tamanho  | Liberação           | Exemplo                |
| ------------------- | --------- | -------- | ------------------- | ---------------------- |
| **Comum (stack)**   | Na pilha  | Fixo     | Automática          | `int v[5];`            |
| **Dinâmico (heap)** | No heap   | Variável | Manual (`delete[]`) | `int* v = new int[n];` |

---

*/