#include "menu.h"
#include "assets.h"
#include <string.h>

extern char *back_buffer;

void draw_main_menu() {
    if (menu_pixmap != NULL && back_buffer != NULL) {
        memcpy(back_buffer, menu_pixmap, 1024 * 768 * 3);
    } else {
        draw_rectangle_bb(0, 0, 1024, 768, 0x000000); 
    }

    int pos_x = 80; 
    
    int pos_y_start = 380; 
    
    int pos_y_exit = 460; 
    
    draw_image_bb(btn_start_pixmap, pos_x, pos_y_start, 300, 130);
    draw_image_bb(btn_exit_pixmap, pos_x, pos_y_exit, 300, 130);
}


void draw_pause_menu() {
    draw_image_bb(menu_pause_pixmap, 0, 0, 1024, 768); 

    int pos_x = 80; 
    int pos_y_resume = 380; 
    int pos_y_menu = 460; 
    
    draw_image_bb(btn_resume_pixmap, pos_x, pos_y_resume, 300, 130);
    draw_image_bb(btn_menu_pixmap, pos_x, pos_y_menu, 300, 130);
}

int winner = 1;

void draw_game_over_menu() {
    if (winner == 1 && player1_wins_pixmap != NULL) {
        draw_image_bb(player1_wins_pixmap, 0, 0, 1024, 768); 
    } 
    else if (winner == 2 && player2_wins_pixmap != NULL) {
        draw_image_bb(player2_wins_pixmap, 0, 0, 1024, 768); 
    }
    else {
        draw_rectangle_bb(0, 0, 1024, 768, 0xFF0000); 
    }

    int pos_x = 362; 
    int pos_y_menu = 550; 
    
    draw_image_bb(btn_menu_pixmap, pos_x, pos_y_menu, 300, 130);
}


