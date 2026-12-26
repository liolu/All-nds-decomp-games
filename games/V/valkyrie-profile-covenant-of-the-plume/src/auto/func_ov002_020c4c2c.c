/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Cell {
    u8 unk_00[0x10];
    s32 flag;
    u8 unk_14[0x6C];
} Cell;

s32 func_ov002_020c4cc0(void *a, s32 b, Cell *c, s32 d, s32 e);
typedef enum {
    LEFT,
    RIGHT
} Side;

s32 func_ov002_020c4c2c(u8 *arg0, s32 arg1, s32 arg2) {
    s32 n;
    Cell *base;
    Cell *cell;
    s32 j;
    if (arg1 == 1) {
        n    = arg0[0x26D];
        base = (Cell *) (arg0 + 0x294);
    } else {
        n    = arg0[0x26E];
        base = (Cell *) (arg0 + 0x514);
    }
    j = 0;
    if (n > 0) {
        cell = base;
        do {
            if (base[j].flag == 0) {
                base[j].flag = func_ov002_020c4cc0(arg0, arg1 == 1 ? LEFT : RIGHT, cell, arg2, 1);
            }
            j++;
            cell++;
        } while (j < n);
    }
    return n == 0;
}
