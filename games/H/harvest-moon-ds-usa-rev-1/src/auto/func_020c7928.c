#include "m2c.h"
extern s16 data_021cba7e[], data_021cba76[], data_021cba6e[], data_021cba72[], data_021cba7a[];
extern s8 data_021cba84[], data_021cba88[];
void func_020cad24(s32);
void func_021407c8(u16 *, s32);
void func_020c7928(s32 kind, s32 time, s32 i) {
    if (data_021cba7e[i] != 0) {
        return;
    }
    data_021cba7a[i] = kind;
    data_021cba7e[i] = 1;
    data_021cba76[i] = 0;
    switch (data_021cba7a[i]) {
        case 1:
            data_021cba84[i] = -0x10;
            data_021cba88[i] = 1;
            break;
        case 6:
            data_021cba84[i] = 0;
            data_021cba88[i] = 1;
            break;
        case 2:
            data_021cba84[i] = 0x10;
            data_021cba88[i] = 1;
            break;
        case 7:
            data_021cba84[i] = 0;
            data_021cba88[i] = 1;
            break;
        case 8:
        case 9:
        case 10:
            func_020cad24(i);
            break;
    }
    if (i != 0) {
        func_021407c8((u16 *) 0x0400006C, data_021cba84[i]);
    } else {
        func_021407c8((u16 *) 0x0400106C, data_021cba84[i]);
    }
    if (time < 0) {
        data_021cba6e[i] = -time;
        data_021cba72[i] = 1;
    } else if (time == 0) {
        data_021cba6e[i] = 0;
        data_021cba72[i] = 1;
    } else if (time > 0) {
        data_021cba6e[i] = 0;
        data_021cba72[i] = time + 1;
    }
}
