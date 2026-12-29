/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Menu {
    s8 grid[3][6];
    u8 row;
    u8 unk_13[2];
    u8 column;
} Menu;

typedef struct Work {
    u8 unk_00[0x4C];
    Menu *menu;
} Work;

extern Work data_0213b890;

void func_020bf6e0(void) {
    u8 i;
    s8 *row;
    Menu *menu;

    menu = data_0213b890.menu;
    row  = menu->grid[menu->row];

    for (i = 0; i < 6; i++) {
        if (row[i] != -1) {
            menu->column = i;
            break;
        }
    }
}
