#include <stdio.h>
#include <stdlib.h>

// Função para trocar dois elementos de posição
void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

// Função que transforma um sub-árvore com a raiz no índice 'i'
// em um heap. 'n' é o tamanho do heap.
void heapify(int arr[], int n, int i) {
    int largest = i;      // Inicializa o maior como a raiz
    int left = 2 * i + 1;   // Índice do filho da esquerda
    int right = 2 * i + 2;  // Índice do filho da direita

    // Se o filho da esquerda for maior que a raiz
    if (left < n && arr[left] > arr[largest]) {
        largest = left;
    }

    // Se o filho da direita for maior que o atual maior
    if (right < n && arr[right] > arr[largest]) {
        largest = right;
    }

    // Se o maior não for a raiz
    if (largest != i) {
        swap(&arr[i], &arr[largest]);

        // Recursivamente chama heapify na sub-árvore afetada
        heapify(arr, n, largest);
    }
}

// Função principal do Heap Sort
void heapSort(int arr[], int n) {
    // 1. Construir o heap (reorganizar o array)
    // Começamos do último nó pai e vamos até a raiz (índice 0)
    for (int i = n / 2 - 1; i >= 0; i--) {
        heapify(arr, n, i);
    }

    // 2. Extrair um por um os elementos do heap
    for (int i = n - 1; i > 0; i--) {
        // Mover a raiz atual para o final do array
        swap(&arr[0], &arr[i]);

        // Chamar heapify na sub-árvore reduzida
        heapify(arr, i, 0);
    }
}

// Função para imprimir o vetor
void printArray(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

// Função principal para testar o algoritmo
int main() {
    int arr[] = {12, 11, 13, 5, 6, 7};
    int n = sizeof(arr) / sizeof(arr[0]);

    printf("Vetor desordenado:\n");
    printArray(arr, n);

    heapSort(arr, n);

    printf("Vetor ordenado:\n");
    printArray(arr, n);

    return 0;
}