#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Suporte multiplataforma para pausas (Sleep no Windows, usleep no Linux/Mac)
#ifdef _WIN32
#include <windows.h>
#define PAUSA_MS(ms) Sleep(ms)
#else
#include <unistd.h>
#define PAUSA_MS(ms) usleep((ms) * 1000)
#endif

// Códigos de cores ANSI para deixar o terminal colorido
#define RESET   "\033[0m"
#define CIANO   "\033[1;36m"
#define AMARELO "\033[1;33m"
#define VERDE   "\033[1;32m"
#define MAGENTA "\033[1;35m"
#define BRANCO  "\033[1;37m"

// Função para imprimir texto com efeito de máquina de escrever
void escrever_devagar(const char *texto, int atraso_ms) {
    for (int i = 0; texto[i] != '\0'; i++) {
        printf("%c", texto[i]);
        fflush(stdout); // Garante que a letra apareça imediatamente
        PAUSA_MS(atraso_ms);
    }
}

// Função para simular uma barra de progresso até os 60 anos
void barra_idoso() {
    printf(AMARELO "\n[SISTEMA] Calculando status da juventude...\n");
    printf("Progresso para ser legalmente idoso (59/60 anos): [");
    
    int total_blocos = 30;
    int preenchido = 29; // Representa 59 de 60 anos (~98.3%)

    for (int i = 0; i < total_blocos; i++) {
        if (i < preenchido) {
            printf(VERDE "#");
        } else {
            printf(BRANCO "-");
        }
        fflush(stdout);
        PAUSA_MS(60);
    }
    printf(AMARELO "] 98.3%%\n\n" RESET);
    PAUSA_MS(600);
}

int main() {
    // Configura o terminal do Windows para aceitar acentos e cores ANSI
    #ifdef _WIN32
    system("chcp 65001 > nul");
    system("cls");
    #else
    system("clear");
    #endif

    // 1. Cabeçalho em ASCII Art
    printf(CIANO);
    printf("====================================================================\n");
    printf("   * * * *   FELIZ ANIVERSARIO, PAI!   * * * *\n");
    printf("====================================================================\n\n");
    printf(RESET);
    PAUSA_MS(500);

    // 2. Primeira parte da mensagem
    printf(BRANCO);
    escrever_devagar("Pai, parabéns pelo seu dia, pelo seu momento, pelos conselhos,\n", 45);
    escrever_devagar("pela sua presença, por tudo, que seu dia seja especial e não lhe\n", 45);
    escrever_devagar("falte nada.\n", 45);
    PAUSA_MS(800);

    // 3. Brincadeira da idade com barra de carregamento
    barra_idoso();

    printf(AMARELO);
    escrever_devagar("Aliás, falta só um ano pra ser legalmente idoso,\n", 50);
    escrever_devagar("então aproveite bem sua juventude!\n\n", 50);
    PAUSA_MS(800);

    // 4. Referência Star Trek + Bolo em ASCII
    printf(VERDE);
    printf("        _ _        \n");
    printf("       ( | )       \n");
    printf("      (  |  )      ");
    escrever_devagar("Vida longa e próspera! \\\\//_\n", 60);
    printf("       \\   /       \n");
    printf("        | |        \n\n");
    PAUSA_MS(600);

    // 5. Finalização
    printf(MAGENTA);
    printf("            , , , ,            \n");
    printf("            | | | |            \n");
    printf("          {~*~*~*~*~}          \n");
    printf("        {~*~*~*~*~*~*~}        \n");
    printf("       [---------------]       \n");
    escrever_devagar("       FELIZ ANIVERSÁRIO!      \n\n", 80);
    printf(RESET);

    // 6. Pausa antes de fechar a janela
    printf(CIANO);
    #ifdef _WIN32
    system("pause");
    #else
    printf("Pressione Enter para sair...");
    getchar();
    #endif
    printf(RESET);

    return 0;
}
