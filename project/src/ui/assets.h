#ifndef _ASSETS_H_
#define _ASSETS_H_

#include <lcom/lcf.h>

extern xpm_image_t img_background;
extern uint8_t *bg_pixmap;
extern uint8_t *menu_pixmap;
extern uint8_t *menu_pause_pixmap;
extern uint8_t *player1_wins_pixmap;
extern uint8_t *player2_wins_pixmap;

extern uint8_t *btn_start_pixmap;
extern uint8_t *btn_exit_pixmap;
extern uint8_t *btn_resume_pixmap;
extern uint8_t *btn_menu_pixmap;

int load_all_assets();

#endif

