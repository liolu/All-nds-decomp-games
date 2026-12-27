#include "m2c.h"
extern s16 data_021eef24[], data_021eef1c[], data_021eef14[], data_021eef18[], data_021eef20[];
extern s8 data_021eef10[], data_021eef0c[];
void func_020c9608(s32);
void func_021493f8(u16 *, s32);
void func_020c7264(s32 kind, s32 time, s32 i) {
    if (data_021eef24[i] != 0) {
        return;
    }
    data_021eef20[i] = kind;
    data_021eef24[i] = 1;
    data_021eef1c[i] = 0;
    switch (data_021eef20[i]) {
        case 1:
            data_021eef10[i] = -0x10;
            data_021eef0c[i] = 1;
            break;
        case 6:
            data_021eef10[i] = 0;
            data_021eef0c[i] = 1;
            break;
        case 2:
            data_021eef10[i] = 0x10;
            data_021eef0c[i] = 1;
            break;
        case 7:
            data_021eef10[i] = 0;
            data_021eef0c[i] = 1;
            break;
        case 8:
        case 9:
        case 10:
            func_020c9608(i);
            break;
    }
    if (i != 0) {
        func_021493f8((u16 *) 0x0400006C, data_021eef10[i]);
    } else {
        func_021493f8((u16 *) 0x0400106C, data_021eef10[i]);
    }
    if (time < 0) {
        data_021eef14[i] = -time;
        data_021eef18[i] = 1;
    } else if (time == 0) {
        data_021eef14[i] = 0;
        data_021eef18[i] = 1;
    } else if (time > 0) {
        data_021eef14[i] = 0;
        data_021eef18[i] = time + 1;
    }
}
