# 📊 Sorting Visualizer

![Linguagem](https://img.shields.io/badge/linguagem-C-00599C?style=for-the-badge&logo=c&logoColor=white)
![Status](https://img.shields.io/badge/status-em%20desenvolvimento-yellow?style=for-the-badge)
![Plataforma](https://img.shields.io/badge/terminal-CLI-black?style=for-the-badge&logo=gnubash&logoColor=white)

Visualizador de vetores no terminal, escrito em **linguagem C**. O programa gera uma lista de números aleatórios e desenha cada valor como uma barra horizontal feita de `#`, permitindo enxergar os dados de forma gráfica direto no console.

O projeto é a base para um **visualizador de algoritmos de ordenação** (Bubble Sort, Selection Sort, Insertion Sort, etc.), e foi criado para praticar os fundamentos da linguagem C.

---

## ✨ Funcionalidades

- Geração de números aleatórios a cada execução (semente baseada no horário do sistema)
- Representação visual de cada valor com barras de `#`
- Tamanho do vetor e altura máxima das barras configuráveis por constantes
- Código organizado em funções, simples de ler e de expandir

---

## 🖥️ Exemplo de saída

Os valores são aleatórios, então a saída muda a cada execução:

```text
12 ############
3 ###
9 #########
15 ###############
1 #
7 #######
...
SORTING VISUALIZER
Project developed in C
```

Cada linha mostra o **valor** seguido de uma **barra** com a quantidade de `#` correspondente.

---

## ⚙️ Como funciona

| Etapa | Função | O que faz |
|-------|--------|-----------|
| 1 | `srand(time(NULL))` | Inicializa o gerador de números aleatórios com o horário atual |
| 2 | `generate_array()` | Preenche o vetor `numbers` com valores entre `1` e `HEIGHT` |
| 3 | `print_array()` | Imprime cada valor e desenha a barra de `#` equivalente |

### Constantes configuráveis

```c
#define SIZE 25     // tamanho do vetor
#define HEIGHT 15   // valor máximo (altura máxima das barras)
```

Altere esses valores no início do código para mudar a quantidade de barras e a altura máxima.

---

## 🚀 Como executar

### Pré-requisitos

- Um compilador C, como o [GCC](https://gcc.gnu.org/)
- Terminal (Linux, macOS ou Windows com MinGW/WSL)

### Passo a passo

1. Clone o repositório:

   ```bash
   git clone https://github.com/JoniLavorat/sorting-visualizer.git
   cd sorting-visualizer
   ```

2. Compile o programa:

   ```bash
   gcc main.c -o sorting_visualizer
   ```

3. Execute:

   ```bash
   ./sorting_visualizer
   ```

   No Windows (PowerShell ou CMD):

   ```bash
   sorting_visualizer.exe
   ```

> 💡 Se o seu arquivo tiver outro nome, troque `main.c` pelo nome correto.

---

## 📁 Estrutura do projeto

```text
sorting-visualizer/
├── main.c      # código-fonte do programa
└── README.md   # documentação
```

---

## 🧠 Conceitos praticados

- Vetores (arrays) e variáveis globais
- Funções e organização de código
- Laços `for` aninhados
- Geração de números aleatórios com `rand()`, `srand()` e `time()`
- Constantes com `#define`
- Entrada e saída formatada com `printf`

---

## 🗺️ Próximos passos

- [ ] Implementar o **Bubble Sort** com visualização passo a passo
- [ ] Implementar o **Selection Sort** e o **Insertion Sort**
- [ ] Adicionar um menu para o usuário escolher o algoritmo
- [ ] Animar a ordenação limpando a tela e usando pequenos atrasos entre os passos
- [ ] Exibir o número de comparações e trocas realizadas
- [ ] Permitir definir o tamanho do vetor pela linha de comando

---

## 👨‍💻 Autor

**Walter Lavorat**

[![GitHub](https://img.shields.io/badge/GitHub-JoniLavorat-181717?style=flat&logo=github)](https://github.com/JoniLavorat)

Estudante de Análise e Desenvolvimento de Sistemas, praticando C e seguindo para o desenvolvimento back-end.

---

⭐ Se este projeto te ajudou ou te inspirou, deixe uma estrela no repositório!
