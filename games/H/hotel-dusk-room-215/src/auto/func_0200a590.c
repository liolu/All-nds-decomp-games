#include "m2c.h"

void func_020c2620();
extern s16 data_021183c0;
extern s16 data_021183e0[];

void func_0200a590(s32 arg0) {
    s32 i;
    s32 max;

    if (arg0 != 0) {
        return;
    }
    func_020c2620(data_021183e0, 0x400);
    max = 0;
    i   = 0;
    goto test;
loop: {
    s32 value = data_021183e0[i];
    i++;
    if (max < value) {
        max = value;
    }
}
test:
    if (i < 0x200) {
        goto loop;
    }
    data_021183c0 = max;
}
