#include "m2c.h"
extern s16 data_021c3f74[], data_021c3f6c[], data_021c3f64[], data_021c3f68[], data_021c3f70[];
extern s8 data_021c3f60[], data_021c3f5c[];
void func_020c4c84(s32);
void func_021417c4(u16 *, s32);
void func_020c28f0(s32 kind, s32 time, s32 i) {
    if (data_021c3f74[i] != 0) {
        return;
    }
    data_021c3f70[i] = kind;
    data_021c3f74[i] = 1;
    data_021c3f6c[i] = 0;
    switch (data_021c3f70[i]) {
        case 1:
            data_021c3f60[i] = -0x10;
            data_021c3f5c[i] = 1;
            break;
        case 6:
            data_021c3f60[i] = 0;
            data_021c3f5c[i] = 1;
            break;
        case 2:
            data_021c3f60[i] = 0x10;
            data_021c3f5c[i] = 1;
            break;
        case 7:
            data_021c3f60[i] = 0;
            data_021c3f5c[i] = 1;
            break;
        case 8:
        case 9:
        case 10:
            func_020c4c84(i);
            break;
    }
    if (i != 0) {
        func_021417c4((u16 *) 0x0400006C, data_021c3f60[i]);
    } else {
        func_021417c4((u16 *) 0x0400106C, data_021c3f60[i]);
    }
    if (time < 0) {
        data_021c3f64[i] = -time;
        data_021c3f68[i] = 1;
    } else if (time == 0) {
        data_021c3f64[i] = 0;
        data_021c3f68[i] = 1;
    } else if (time > 0) {
        data_021c3f64[i] = 0;
        data_021c3f68[i] = time + 1;
    }
}
