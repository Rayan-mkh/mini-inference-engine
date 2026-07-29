#include <stdio.h>

int load_matrice(const char *bin_path, float matrice[3][3]) {
    
    FILE *file = fopen(bin_path, "rb");
    if (file == NULL) {
        perror("Error opening matrix binary file");
        return 0;
    }
    
    size_t elements_read = fread(matrice, sizeof(float), 9, file);
    fclose(file);
    
    return (elements_read == 9);
}