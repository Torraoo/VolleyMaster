#include "assets.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

uint8_t *bg_pixmap = NULL;
uint8_t *menu_pixmap = NULL;
uint8_t *menu_pause_pixmap = NULL;
uint8_t *player1_wins_pixmap = NULL;
uint8_t *player2_wins_pixmap = NULL;

uint8_t *btn_start_pixmap = NULL;
uint8_t *btn_exit_pixmap = NULL;
uint8_t *btn_resume_pixmap = NULL;
uint8_t *btn_menu_pixmap = NULL;

uint8_t* load_bmp_image(const char *filepath, uint16_t width, uint16_t height) {
    uint8_t *pixmap = malloc(width * height * 3);
    if (!pixmap) return NULL;
    memset(pixmap, 0, width * height * 3);

    FILE *f = fopen(filepath, "rb");
    if (!f) {
        printf("[ERRO] Nao encontrou a imagem: %s\n", filepath);
        return NULL;
    }

    uint16_t bpp;
    fseek(f, 28, SEEK_SET);
    fread(&bpp, sizeof(uint16_t), 1, f);

    uint32_t offset;
    fseek(f, 10, SEEK_SET); 
    fread(&offset, sizeof(uint32_t), 1, f); 
    fseek(f, offset, SEEK_SET); 

    if (bpp == 32) {
        uint8_t *row = malloc(width * 4); 
        for (int y = 0; y < height; y++) {
            fread(row, 1, width * 4, f);
            for (int x = 0; x < width; x++) {
                pixmap[(y * width + x) * 3 + 0] = row[x * 4 + 0]; 
                pixmap[(y * width + x) * 3 + 1] = row[x * 4 + 1]; 
                pixmap[(y * width + x) * 3 + 2] = row[x * 4 + 2]; 
            }
        }
        free(row);
    } else {
        uint8_t *row = malloc(width * 3);
        for (int y = 0; y < height; y++) {
            fread(row, 1, width * 3, f);
            memcpy(&pixmap[y * width * 3], row, width * 3);
        }
        free(row);
    }
    fclose(f);
    printf("[SUCESSO] Imagem carregada: %s\n", filepath);
    return pixmap;
}

int load_all_assets() {
    bg_pixmap = load_bmp_image("/home/lcom/labs/project/src/images/fundo.bmp", 1024, 768);
    menu_pixmap = load_bmp_image("/home/lcom/labs/project/src/images/menu.bmp", 1024, 768);
    menu_pause_pixmap = load_bmp_image("/home/lcom/labs/project/src/images/menu_pause.bmp", 1024, 768); 
    player1_wins_pixmap = load_bmp_image("/home/lcom/labs/project/src/images/player1_wins.bmp", 1024, 768);
    player2_wins_pixmap = load_bmp_image("/home/lcom/labs/project/src/images/player2_wins.bmp", 1024, 768);
    
    btn_start_pixmap = load_bmp_image("/home/lcom/labs/project/src/images/btn_start.bmp", 300, 130);
    btn_exit_pixmap = load_bmp_image("/home/lcom/labs/project/src/images/btn_exit.bmp", 300, 130);
    
    btn_resume_pixmap = load_bmp_image("/home/lcom/labs/project/src/images/btn_resume.bmp", 300, 130);
    btn_menu_pixmap = load_bmp_image("/home/lcom/labs/project/src/images/btn_menu.bmp", 300, 130);

    return 0;
}

