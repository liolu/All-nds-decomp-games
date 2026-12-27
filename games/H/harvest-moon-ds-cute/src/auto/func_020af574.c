#include "m2c.h"
extern s16 data_021cfa0a[], data_021cfa02[], data_021cf9fa[], data_021cf9fe[], data_021cfa06[];
extern s8 data_021cfa10[], data_021cfa14[];
void func_020b29ac(s32);
void func_02129d80(u16 *, s32);
void func_020af574(s32 kind, s32 time, s32 i) {
    if (data_021cfa0a[i] != 0) {
        return;
    }
    data_021cfa06[i] = kind;
    data_021cfa0a[i] = 1;
    data_021cfa02[i] = 0;
    switch (data_021cfa06[i]) {
        case 1:
            data_021cfa10[i] = -0x10;
            data_021cfa14[i] = 1;
            break;
        case 6:
            data_021cfa10[i] = 0;
            data_021cfa14[i] = 1;
            break;
        case 2:
            data_021cfa10[i] = 0x10;
            data_021cfa14[i] = 1;
            break;
        case 7:
            data_021cfa10[i] = 0;
            data_021cfa14[i] = 1;
            break;
        case 8:
        case 9:
        case 10:
            func_020b29ac(i);
            break;
    }
    if (i != 0) {
        func_02129d80((u16 *) 0x0400006C, data_021cfa10[i]);
    } else {
        func_02129d80((u16 *) 0x0400106C, data_021cfa10[i]);
    }
    if (time < 0) {
        data_021cf9fa[i] = -time;
        data_021cf9fe[i] = 1;
    } else if (time == 0) {
        data_021cf9fa[i] = 0;
        data_021cf9fe[i] = 1;
    } else if (time > 0) {
        data_021cf9fa[i] = 0;
        data_021cf9fe[i] = time + 1;
    }
}
