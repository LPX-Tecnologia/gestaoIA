#include <iostream>
#include <vector>
#include <string>
#include <map>
#include <chrono>
#include <ctime>
#include <algorithm>
#include <limits>

using namespace std;

// Estrutura para representar um flashcard
struct Flashcard {
    string pergunta;
    string resposta;
    int nivel; // 0 = Fácil, 1 = Médio, 2 = Difícil
    time_t proximaRevisao;

    Flashcard(string p, string r, int n = 1) 
        : pergunta(p), resposta(r), nivel(n) {
        // Define a próxima revisão baseada no nível
        time_t agora = time(nullptr);
        // Fácil: 1 dia, Médio: 3 dias, Difícil: 7 dias
        int dias = (n == 0) ? 1 : (n == 1) ? 3 : 7;
        proximaRevisao = agora + (dias * 24 * 60 * 60);
    }
};

// Classe principal do sistema de flashcards
class SistemaFlashcards {
private:
    vector<Flashcard> flashcards;
    map<int, string> nivelNomes;

public:
    SistemaFlashcards() {
        nivelNomes[0] = "Fácil";
        nivelNomes[1] = "Médio";
        nivelNomes[2] = "Difícil";
        inicializarFlashcards();
    }

    void inicializarFlashcards() {
        // Conjunto inicial de flashcards sobre concursos e idiomas
        flashcards.push_back(Flashcard(
            "Qual é a capital do Brasil?",
            "Brasília",
            1
        ));
        flashcards.push_back(Flashcard(
            "O que é a Lei de Responsabilidade Fiscal?",
            "É uma lei que estabelece normas de finanças públicas voltadas para a responsabilidade na gestão fiscal",
            2
        ));
        flashcards.push_back(Flashcard(
            "Qual o significado da palavra 'ubíquo'?",
            "Que está presente em todos os lugares ao mesmo tempo",
            1
        ));
        flashcards.push_back(Flashcard(
            "Quem escreveu 'Dom Casmurro'?",
            "Machado de Assis",
            0
        ));
        flashcards.push_back(Flashcard(
            "O que é o PIB?",
            "Produto Interno Bruto - soma de todos os bens e serviços finais produzidos num país",
            2
        ));
        flashcards.push_back(Flashcard(
            "Qual a função do STF?",
            "Supremo Tribunal Federal - guardião da Constituição",
            2
        ));
        flashcards.push_back(Flashcard(
            "O que significa a sigla 'ENEM'?",
            "Exame Nacional do Ensino Médio",
            0
        ));
    }

    void mostrarMenu() {
        cout << "\n========================================" << endl;
        cout << "   📚 SISTEMA DE FLASHCARDS - REVISÃO" << endl;
        cout << "========================================" << endl;
        cout << "1. Revisar flashcards pendentes" << endl;
        cout << "2. Ver todos os flashcards" << endl;
        cout << "3. Adicionar novo flashcard" << endl;
        cout << "4. Estatísticas do estudo" << endl;
        cout << "5. Sair" << endl;
        cout << "========================================" << endl;
        cout << "Escolha uma opção: ";
    }

    bool precisaRevisar(const Flashcard& f) {
        time_t agora = time(nullptr);
        return agora >= f.proximaRevisao;
    }

    void revisarFlashcards() {
        vector<Flashcard> paraRevisar;
        
        // Filtra flashcards que precisam de revisão
        for (const auto& f : flashcards) {
            if (precisaRevisar(f)) {
                paraRevisar.push_back(f);
            }
        }

        if (paraRevisar.empty()) {
            cout << "\n🎉 Parabéns! Nenhum flashcard precisa de revisão agora." << endl;
            cout << "Volte mais tarde para continuar estudando!" << endl;
            return;
        }

        cout << "\n📖 Você tem " << paraRevisar.size() << " flashcards para revisar:" << endl;
        cout << "========================================" << endl;

        int acertos = 0;
        int total = paraRevisar.size();

        // Revisa cada flashcard
        for (auto& f : paraRevisar) {
            cout << "\n❓ PERGUNTA: " << f.pergunta << endl;
            cout << "💡 Pressione Enter para ver a resposta...";
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cin.get();

            cout << "✅ RESPOSTA: " << f.resposta << endl;
            cout << "\nComo você avaliou seu conhecimento?" << endl;
            cout << "0 - Fácil (revisar em 1 dia)" << endl;
            cout << "1 - Médio (revisar em 3 dias)" << endl;
            cout << "2 - Difícil (revisar em 7 dias)" << endl;
            cout << "Digite 0, 1 ou 2: ";

            int novoNivel;
            cin >> novoNivel;

            // Valida a entrada
            while (cin.fail() || novoNivel < 0 || novoNivel > 2) {
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                cout << "❌ Entrada inválida! Digite 0, 1 ou 2: ";
                cin >> novoNivel;
            }

            // Atualiza o flashcard na lista original
            for (auto& fOriginal : flashcards) {
                if (fOriginal.pergunta == f.pergunta && 
                    fOriginal.resposta == f.resposta) {
                    fOriginal.nivel = novoNivel;
                    
                    // Recalcula a próxima revisão
                    time_t agora = time(nullptr);
                    int dias = (novoNivel == 0) ? 1 : (novoNivel == 1) ? 3 : 7;
                    fOriginal.proximaRevisao = agora + (dias * 24 * 60 * 60);
                    
                    if (novoNivel == 0) acertos++;
                    break;
                }
            }
        }

        cout << "\n📊 RESULTADO DA REVISÃO:" << endl;
        cout << "✅ Acertos: " << acertos << "/" << total << endl;
        cout << "📈 Taxa de acerto: " << (total > 0 ? (acertos * 100 / total) : 0) << "%" << endl;
        cout << "========================================" << endl;
    }

    void exibirTodosFlashcards() {
        if (flashcards.empty()) {
            cout << "\n📭 Nenhum flashcard cadastrado." << endl;
            return;
        }

        cout << "\n📚 TODOS OS FLASHCARDS:" << endl;
        cout << "========================================" << endl;
        cout << "ID | Nível | Pergunta" << endl;
        cout << "----------------------------------------" << endl;

        int id = 1;
        for (const auto& f : flashcards) {
            time_t agora = time(nullptr);
            long long diferenca = (f.proximaRevisao - agora) / (24 * 60 * 60);
            string status = (diferenca > 0) ? "✅ " + to_string(diferenca) + " dias" : "⚠️  Pendente";
            
            cout << id++ << "  | " << nivelNomes[f.nivel] 
                 << " (" << status << ")" << endl;
            cout << "   ❓ " << f.pergunta << endl;
            cout << "   💡 " << f.resposta << endl;
            cout << "----------------------------------------" << endl;
        }
    }

    void adicionarFlashcard() {
        string pergunta, resposta;
        int nivel;

        cout << "\n➕ ADICIONAR NOVO FLASHCARD" << endl;
        cout << "========================================" << endl;
        
        cout << "Digite a pergunta: ";
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        getline(cin, pergunta);

        cout << "Digite a resposta: ";
        getline(cin, resposta);

        cout << "Nível de dificuldade:" << endl;
        cout << "0 - Fácil" << endl;
        cout << "1 - Médio" << endl;
        cout << "2 - Difícil" << endl;
        cout << "Escolha (0, 1 ou 2): ";
        cin >> nivel;

        while (cin.fail() || nivel < 0 || nivel > 2) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "❌ Entrada inválida! Digite 0, 1 ou 2: ";
            cin >> nivel;
        }

        flashcards.push_back(Flashcard(pergunta, resposta, nivel));
        cout << "\n✅ Flashcard adicionado com sucesso!" << endl;
    }

    void exibirEstatisticas() {
        if (flashcards.empty()) {
            cout << "\n📭 Nenhum flashcard cadastrado." << endl;
            return;
        }

        int total = flashcards.size();
        int pendentes = 0;
        map<int, int> distribuicaoNivel;

        for (const auto& f : flashcards) {
            distribuicaoNivel[f.nivel]++;
            if (precisaRevisar(f)) {
                pendentes++;
            }
        }

        cout << "\n📊 ESTATÍSTICAS DE ESTUDO" << endl;
        cout << "========================================" << endl;
        cout << "📚 Total de flashcards: " << total << endl;
        cout << "⚠️  Pendentes para revisão: " << pendentes << endl;
        cout << "✅ Em dia com revisões: " << (total - pendentes) << endl;
        cout << "\n📈 Distribuição por nível:" << endl;
        
        for (int i = 0; i < 3; i++) {
            cout << "   " << nivelNomes[i] << ": " 
                 << distribuicaoNivel[i] << " (" 
                 << (total > 0 ? (distribuicaoNivel[i] * 100 / total) : 0) << "%)" << endl;
        }
        cout << "========================================" << endl;
    }

    void executar() {
        int opcao;
        do {
            mostrarMenu();
            cin >> opcao;

            // Limpa o buffer do teclado
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');

            switch(opcao) {
                case 1:
                    revisarFlashcards();
                    break;
                case 2:
                    exibirTodosFlashcards();
                    break;
                case 3:
                    adicionarFlashcard();
                    break;
                case 4:
                    exibirEstatisticas();
                    break;
                case 5:
                    cout << "\n👋 Obrigado por usar o Sistema de Flashcards!" << endl;
                    cout << "Continue estudando e bons aprendizados!" << endl;
                    break;
                default:
                    cout << "\n❌ Opção inválida! Tente novamente." << endl;
            }
        } while (opcao != 5);
    }
};

int main() {
    SistemaFlashcards sistema;
    sistema.executar();
    return 0;
}