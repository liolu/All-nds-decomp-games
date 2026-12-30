#include "m2c.h"

void func_020c46c4();
extern s16 data_0211b8c0;
extern s16 data_0211b8e0[];

void func_0200a658(s32 arg0) {
    s32 i;
    s32 max;

    if (arg0 != 0) {
        return;
    }
    func_020c46c4(data_0211b8e0, 0x400);
    max = 0;
    i   = 0;
    goto test;
loop: {
    s32 value = data_0211b8e0[i];
    i++;
    if (max < value) {
        max = value;
    }
}
test:
    if (i < 0x200) {
        goto loop;
    }
    data_0211b8c0 = max;
}
