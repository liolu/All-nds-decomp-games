/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    s16 flag;
    s16 x;
    s16 y;
    s16 z;
} Entry;

extern Entry data_021b1c0c[][4];
void func_020341c0(s16 arg0, s16 arg1, s16 arg2, u32 arg3) {
    s32 index = 0;
    s32 screen = 0;
    Entry *e;

    switch (arg3) {
    case 4:
        screen = 1;
        break;
    case 5:
        index = 1;
        screen = 1;
        break;
    case 6:
        index = 2;
        screen = 1;
        break;
    case 7:
        index = 3;
        screen = 1;
        break;
    case 0:
        index = 0;
        break;
    case 1:
        index = 1;
        break;
    case 2:
        index = 2;
        break;
    case 3:
        index = 3;
        break;
    }
    e = &data_021b1c0c[screen][index];
    e->flag = 1;
    e->x = arg0;
    e->y = arg2;
    e->z = arg1;
}
