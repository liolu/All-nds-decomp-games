#include "m2c.h"
extern s16 data_021c0e7e[], data_021c0e76[], data_021c0e6e[], data_021c0e72[], data_021c0e7a[];
extern s8 data_021c0e84[], data_021c0e88[];
void func_020bfe48(s32);
void func_021361a0(u16 *, s32);
void func_020bca4c(s32 kind, s32 time, s32 i) {
    if (data_021c0e7e[i] != 0) {
        return;
    }
    data_021c0e7a[i] = kind;
    data_021c0e7e[i] = 1;
    data_021c0e76[i] = 0;
    switch (data_021c0e7a[i]) {
        case 1:
            data_021c0e84[i] = -0x10;
            data_021c0e88[i] = 1;
            break;
        case 6:
            data_021c0e84[i] = 0;
            data_021c0e88[i] = 1;
            break;
        case 2:
            data_021c0e84[i] = 0x10;
            data_021c0e88[i] = 1;
            break;
        case 7:
            data_021c0e84[i] = 0;
            data_021c0e88[i] = 1;
            break;
        case 8:
        case 9:
        case 10:
            func_020bfe48(i);
            break;
    }
    if (i != 0) {
        func_021361a0((u16 *) 0x0400006C, data_021c0e84[i]);
    } else {
        func_021361a0((u16 *) 0x0400106C, data_021c0e84[i]);
    }
    if (time < 0) {
        data_021c0e6e[i] = -time;
        data_021c0e72[i] = 1;
    } else if (time == 0) {
        data_021c0e6e[i] = 0;
        data_021c0e72[i] = 1;
    } else if (time > 0) {
        data_021c0e6e[i] = 0;
        data_021c0e72[i] = time + 1;
    }
}
