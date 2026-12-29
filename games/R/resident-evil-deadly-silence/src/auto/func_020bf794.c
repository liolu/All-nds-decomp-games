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

u8 func_020bf794(u8 column) {
    s32 i;
    s8 *row;
    Menu *menu;

    i    = (s8) column;
    menu = data_0213b890.menu;
    i    = (s8) (i - 1);
    row  = menu->grid[menu->row];
    for (; i >= 0; i = (s8) (i - 1)) {
        if (row[i] != -1) {
            return i;
        }
    }
    return column;
}
