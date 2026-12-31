/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_02036248();
extern M2C_UNK data_021ba59c;

void func_020798e4(s32 arg0, u32 arg1) {
    s32 tbl;
    s32 i;
    s32 off;
    s16 v;

    tbl = 0;
    switch (arg1) {
    case 0:
        tbl = func_02036248(&data_021ba59c, 1, 0, 0);
        break;
    case 1:
        tbl = func_02036248(&data_021ba59c, 2, 0, 0);
        break;
    case 2:
        tbl = func_02036248(&data_021ba59c, 4, 0, 0);
        break;
    case 3:
        tbl = func_02036248(&data_021ba59c, 3, 0, 0);
        break;
    }
    if (tbl == 0) {
        return;
    }
    i = 0;
    do {
        v = M2C_FIELD((arg0 + (i * 2)), s16 *, 0x428);
        off = i * 2;
        i += 1;
        if (v != -3) {
            *(s16 *) (tbl + off) = v;
        } else {
            *(s16 *) (tbl + off) = -3;
        }
    } while (i < 10);
}
