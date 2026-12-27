#include "m2c.h"
extern s16 data_021c2374[], data_021c236c[], data_021c2364[], data_021c2368[], data_021c2370[];
extern s8 data_021c235c[], data_021c2360[];
void func_020c3984(s32);
void func_0213f8b4(u16 *, s32);
void func_020c15f0(s32 kind, s32 time, s32 i) {
    if (data_021c2374[i] != 0) {
        return;
    }
    data_021c2370[i] = kind;
    data_021c2374[i] = 1;
    data_021c236c[i] = 0;
    switch (data_021c2370[i]) {
        case 1:
            data_021c235c[i] = -0x10;
            data_021c2360[i] = 1;
            break;
        case 6:
            data_021c235c[i] = 0;
            data_021c2360[i] = 1;
            break;
        case 2:
            data_021c235c[i] = 0x10;
            data_021c2360[i] = 1;
            break;
        case 7:
            data_021c235c[i] = 0;
            data_021c2360[i] = 1;
            break;
        case 8:
        case 9:
        case 10:
            func_020c3984(i);
            break;
    }
    if (i != 0) {
        func_0213f8b4((u16 *) 0x0400006C, data_021c235c[i]);
    } else {
        func_0213f8b4((u16 *) 0x0400106C, data_021c235c[i]);
    }
    if (time < 0) {
        data_021c2364[i] = -time;
        data_021c2368[i] = 1;
    } else if (time == 0) {
        data_021c2364[i] = 0;
        data_021c2368[i] = 1;
    } else if (time > 0) {
        data_021c2364[i] = 0;
        data_021c2368[i] = time + 1;
    }
}
