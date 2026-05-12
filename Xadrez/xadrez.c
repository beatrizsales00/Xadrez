#include <stdio.h>

// ===================================
// Função recursiva da Torre
// ===================================
void moverTorre(int casas) {

    if (casas > 0) {
        printf("Direita\n");
        moverTorre(casas - 1);
    }
}

// ===================================
// Função recursiva da Rainha
// ===================================
void moverRainha(int casas) {

    if (casas > 0) {
        printf("Esquerda\n");
        moverRainha(casas - 1);
    }
}

// ===================================
// Função recursiva do Bispo
// Com loops aninhados
// ===================================
void moverBispo(int casas) {

    if (casas > 0) {

        // Loop externo (vertical)
        for (int vertical = 0; vertical < 1; vertical++) {

            // Loop interno (horizontal)
            int horizontal = 0;

            while (horizontal < 1) {
                printf("Cima Direita\n");
                horizontal++;
            }
        }

        moverBispo(casas - 1);
    }
}

int main() {

    // =========================
    // Movimento da Torre
    // =========================
    printf("Movimento da Torre:\n");

    moverTorre(5);

    printf("\n");

    // =========================
    // Movimento do Bispo
    // =========================
    printf("Movimento do Bispo:\n");

    moverBispo(5);

    printf("\n");

    // =========================
    // Movimento da Rainha
    // =========================
    printf("Movimento da Rainha:\n");

    moverRainha(8);

    printf("\n");

// =========================
// Movimento do Cavalo
// =========================
printf("Movimento do Cavalo:\n");

for (int vertical = 1; vertical <= 2; vertical++) {

    printf("Cima\n");

    // Quando terminar as duas casas para cima
    if (vertical == 2) {

        int horizontal = 0;

        while (horizontal < 1) {

            printf("Direita\n");
            horizontal++;

            // Encerra o loop após mover uma vez
            break;
        }
    }
}
    return 0;
}