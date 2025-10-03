# 🎯 Mini Banco de Dados

Um sistema simples de gerenciamento de usuários desenvolvido em C, que permite adicionar, listar, remover e editar informações de pessoas.

> 📚 **Projeto acadêmico** desenvolvido para a faculdade como parte do aprendizado de programação em C.

## 📋 Funcionalidades

- ✅ **Adicionar usuário**: Cadastra novos usuários com nome, email e data de nascimento
- ✅ **Listar usuários**: Exibe todos os usuários cadastrados em formato organizado
- ✅ **Remover usuário**: Remove usuários pelo nome com confirmação
- ✅ **Editar usuário**: Modifica informações de usuários existentes
- ✅ **Menu interativo**: Interface de linha de comando com loop contínuo
- ✅ **Validação de entrada**: Tratamento de opções inválidas
- ✅ **Interface limpa**: Sistema de pausa e limpeza de tela

## 🚀 Como usar

### Pré-requisitos
- Compilador C (GCC, Clang, ou similar)
- Sistema operacional Windows/Linux/macOS

### Compilação
```bash
gcc minibancodedados.c -o minibancodedados
```

### Execução
```bash
./minibancodedados
```

## 📊 Estrutura do Projeto

```
projetoc/
├── minibancodedados.c    # Código fonte principal
├── minibancodedadosexecutavel.exe  # Executável compilado (Windows)
└── README.md            # Este arquivo
```

## 🏗️ Estrutura de Dados

### Struct Pessoa
```c
typedef struct {
    int id;                    // ID único do usuário
    char nome[80];            // Nome completo
    char email[100];          // Endereço de email
    Idade idade;              // Data de nascimento
} Pessoa;
```

### Struct Idade
```c
typedef struct {
    int dia, mes, ano;        // Data de nascimento
} Idade;
```

## 🎮 Menu de Opções

```
===MENU===

1 - Adicionar
2 - Listar  
3 - Remover
4 - Editar
0 - Sair
```

## 📝 Exemplo de Uso

1. Execute o programa
2. Escolha a opção desejada no menu (1-4 ou 0 para sair)
3. Siga as instruções na tela para inserir os dados
4. O sistema irá processar e confirmar a operação
5. Após cada operação, o menu será exibido novamente
6. Digite 0 para sair do programa

### 🔄 Fluxo do Programa
- **Loop contínuo**: O programa executa até que o usuário escolha sair (opção 0)
- **Validação**: Opções inválidas mostram mensagem de erro
- **Interface limpa**: Tela é limpa após cada operação para melhor experiência

## 🔧 Características Técnicas

- **Linguagem**: C
- **Máximo de usuários**: 50 (configurável via `#define MAX`)
- **Entrada de dados**: Validação de tamanho de strings
- **Interface**: Linha de comando interativa com loop do-while
- **Armazenamento**: Array em memória (dados não persistem após encerramento)
- **Controle de fluxo**: Switch-case com tratamento de opções inválidas
- **Formatação**: Interface limpa com pausas e limpeza de tela
- **Busca**: Algoritmo de busca linear para localizar usuários

## 👨‍💻 Desenvolvedor

**uwjota**

🌐 **Site**: [uwjota.vercel.app](https://uwjota.vercel.app/)

## 📄 Licença

Este projeto é de código aberto e está disponível para uso educacional e pessoal.

---

*Desenvolvido por uwjota ⚡*
