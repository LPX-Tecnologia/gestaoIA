# 🧠 FlashMaster - Sistema de Revisão Inteligente

![FlashMaster](https://img.shields.io/badge/version-1.0.0-purple)
![C++](https://img.shields.io/badge/C++-17-blue)
![License](https://img.shields.io/badge/license-MIT-green)

**FlashMaster** é um sistema de flashcards com repetição espaçada que otimiza suas revisões e acelera seu aprendizado. Ideal para estudantes, profissionais de TI, concurseiros e qualquer pessoa que precise memorizar conteúdo de forma eficiente.

---

## 📋 Índice

- [Funcionalidades](#-funcionalidades)
- [Como funciona](#-como-funciona)
- [Instalação](#-instalação)
- [Como usar](#-como-usar)
- [Comandos](#-comandos)
- [Exemplos práticos](#-exemplos-práticos)
- [Estrutura do projeto](#-estrutura-do-projeto)
- [Compilar do zero](#-compilar-do-zero)
- [Requisitos](#-requisitos)

---

## ✨ Funcionalidades

- ✅ **Repetição espaçada** - O algoritmo calcula o melhor momento para revisar cada cartão
- ✅ **Múltiplos decks** - Organize seus flashcards por categorias
- ✅ **Estatísticas** - Acompanhe seu desempenho (acertos, erros, progresso)
- ✅ **Modo teste** - Simule provas com perguntas aleatórias
- ✅ **Exportação** - Salve e compartilhe seus decks
- ✅ **Totalmente offline** - Não precisa de internet
- ✅ **Leve e rápido** - Funciona em qualquer computador

---

## 🧠 Como funciona

O FlashMaster usa o sistema de **Repetição Espaçada (SRS)** baseado no algoritmo SM-2:




  ┌─────────────────────────────────────────────────────────┐
│ COMO FUNCIONA │
├─────────────────────────────────────────────────────────┤
│ 1. Você cria um flashcard (pergunta + resposta) │
│ 2. O sistema mostra a pergunta │
│ 3. Você tenta responder mentalmente │
│ 4. Você avalia: "Acertei", "Errei" ou "Quase" │
│ 5. O sistema agenda a próxima revisão automaticamente │
│ │
│ 📊 Cartões fáceis → revisão mais espaçada │
│ 📊 Cartões difíceis → revisão mais frequente │
└─────────────────────────────────────────────────────────┘
text


---

## 📦 Instalação

### Método 1: Executável pronto (Windows/Linux)

1. Baixe o arquivo `flashcards.exe` (Windows) ou `flashcards` (Linux)
2. Execute com duplo clique ou pelo terminal:

```bash
# Windows
flashcards.exe

# Linux/Mac
./flashcards

Método 2: Compilar do código fonte
bash

# Clone o repositório
git clone https://github.com/seuusuario/FlashMaster.git
cd FlashMaster

# Compile
make

# Execute
./flashcards

🚀 Como usar
1. Primeira execução

Ao abrir o programa, você verá o menu principal:
text

╔══════════════════════════════════════════╗
║        🧠 FLASHMASTER v1.0              ║
║     Sistema de Revisão Inteligente      ║
╚══════════════════════════════════════════╝

📋 MENU PRINCIPAL
──────────────────────────────────────────
1. 📝 Criar novo flashcard
2. 📚 Estudar deck
3. 📊 Ver estatísticas
4. 📁 Gerenciar decks
5. 🧪 Modo teste
6. 📤 Exportar/Importar
7. ⚙️  Configurações
0. 🚪 Sair
──────────────────────────────────────────
👉 Escolha uma opção:

2. Criar flashcards

Escolha a opção 1 e preencha:
text

📝 CRIAR NOVO FLASHCARD
──────────────────────────────────────────
Deck: [Estudos QA]
Pergunta: O que é um bug funcional crítico?
Resposta: Bug que causa crash ou impede completamente o uso do sistema
──────────────────────────────────────────
✅ Flashcard criado com sucesso!

3. Estudar um deck

Escolha a opção 2:
text

📚 ESTUDANDO: Estudos QA
──────────────────────────────────────────
📊 Cartões: 12 | Revisões hoje: 0

┌─────────────────────────────────────────┐
│  ❓ Bug que trava o app = severidade?   │
└─────────────────────────────────────────┘

[ENTER] para ver a resposta...

Após ver a resposta, avalie:
text

┌─────────────────────────────────────────┐
│  ✅ Resposta: Critical (Crítico)        │
└─────────────────────────────────────────┘

Como você foi?
1. 🔴 Errei completamente
2. 🟡 Lembrei parcialmente
3. 🟢 Acertei com facilidade
👉 

4. Ver estatísticas

Opção 3:
text

📊 SUAS ESTATÍSTICAS
──────────────────────────────────────────
📚 Total de decks: 3
📝 Total de flashcards: 45
✅ Total de revisões: 127
🎯 Taxa de acerto: 78%
🔥 Sequência de acertos: 5
📅 Dias estudando: 7

📈 Progresso por deck:
  📁 Estudos QA ........ 82% ████████░░
  📁 Idiomas ........... 65% ██████░░░░
  📁 Programação ....... 91% █████████░

5. Modo teste

Opção 5 - Simula uma prova:
text

🧪 MODO TESTE
──────────────────────────────────────────
Deck: [Estudos QA]
Quantas perguntas? 10
⏱️  Tempo limite (min): 10

Pressione [ENTER] para começar...

──────────────────────────────────────────
Questão 1/10:
❓ Link quebrado no menu de navegação é qual tipo de bug?

R: ________________
──────────────────────────────────────────

📋 Comandos rápidos
Tecla	Ação
1-7	Selecionar opção do menu
ENTER	Confirmar / Ver resposta
ESC	Voltar ao menu anterior
S	Pular flashcard
E	Editar flashcard atual
D	Deletar flashcard
?	Ajuda / Comandos
0	Sair do programa
📚 Exemplos práticos
Exemplo 1: Estudar para certificação CTFL
text

Deck: Certificação CTFL
──────────────────────────────────────────

P: O que é teste de regressão?
R: Teste que verifica se alterações no software não introduziram novos bugs em funcionalidades existentes

P: Qual a diferença entre erro, defeito e falha?
R: Erro = ação humana que gera defeito no código
   Defeito = bug no código
   Falha = comportamento incorreto visível ao usuário

Exemplo 2: Estudar idiomas
text

Deck: Inglês - Verbos Irregulares
──────────────────────────────────────────

P: Past tense of "go"
R: Went

P: Past participle of "write"
R: Written

Exemplo 3: Testes de Software (Test IO)
text

Deck: Bug Types
──────────────────────────────────────────

P: Erro de ortografia = que tipo de bug?
R: Content

P: App fecha ao tocar em botão = severidade?
R: Functional (Critical)

P: Botão "X" não aparece no tooltip?
R: Functional (Low)

📁 Estrutura do projeto
text

FlashMaster/
├── main.cpp              # Código fonte principal
├── main                  # Executável Linux/Mac
├── flashcards.exe        # Executável Windows
├── Makefile              # Script de compilação
├── flashcards/           # Pasta com os decks
│   ├── estudos_qa.fc     # Deck de exemplo
│   ├── idiomas.fc        # Deck de exemplo
│   └── programacao.fc    # Deck de exemplo
├── stats/                # Estatísticas salvas
│   └── progress.json     # Seu progresso
└── README.md             # Este arquivo

🔧 Compilar do zero
Requisitos:

    g++ (C++17 ou superior)

    make (opcional)

Passos:
bash

# 1. Instalar compilador (se não tiver)
# Ubuntu/Debian/Kali:
sudo apt install g++ make

# 2. Compilar com make
make

# 3. Ou compilar manualmente
g++ -std=c++17 main.cpp -o flashcards

# 4. Executar
./flashcards

Compilar para Windows no Linux:
bash

# Instalar cross-compiler
sudo apt install mingw-w64

# Compilar
x86_64-w64-mingw32-g++ -static main.cpp -o flashcards.exe

⚙️ Requisitos
Sistema	Mínimo
Windows	7 ou superior
Linux	Kernel 3.0+
RAM	256 MB
Espaço	50 MB
C++	17+ (para compilar)
🎯 Dicas de uso

    Crie decks pequenos - Máximo 20-30 cartões por deck

    Revise diariamente - 10-15 minutos por dia é melhor que horas no fim de semana

    Seja honesto - Se errou, marque "errei" para o sistema reforçar

    Use imagens mentais - Associe a resposta a uma imagem ou história

    Revise antes de dormir - O cérebro consolida memórias durante o sono

🐛 Reportar bugs

Encontrou um problema? Abra uma issue no GitHub:
text

https://github.com/seuusuario/FlashMaster/issues

📄 Licença

Este projeto está sob a licença MIT - veja o arquivo LICENSE para detalhes.
👨‍💻 Autor

Seu Nome

    GitHub: @seuusuario

    Email: seu@email.com

<p align="center"> <b>🧠 FlashMaster - Aprenda mais rápido, esqueça menos!</b> </p> ```
✅ Pronto!

Salve como README.md na raiz do seu projeto. O GitHub vai exibir automaticamente essa página quando alguém acessar seu repositório.


