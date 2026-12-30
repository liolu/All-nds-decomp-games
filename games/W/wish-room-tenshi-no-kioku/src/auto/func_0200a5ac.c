#include "m2c.h"

void func_020c290c();
extern s16 data_02118440;
extern s16 data_02118460[];

void func_0200a5ac(s32 arg0) {
    s32 i;
    s32 max;

    if (arg0 != 0) {
        return;
    }
    func_020c290c(data_02118460, 0x400);
    max = 0;
    i   = 0;
    goto test;
loop: {
    s32 value = data_02118460[i];
    i++;
    if (max < value) {
        max = value;
    }
}
test:
    if (i < 0x200) {
        goto loop;
    }
    data_02118440 = max;
}
