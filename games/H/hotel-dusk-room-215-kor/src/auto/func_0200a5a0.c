#include "m2c.h"

void func_020c2464();
extern s16 data_02118820;
extern s16 data_02118840[];

void func_0200a5a0(s32 arg0) {
    s32 i;
    s32 max;

    if (arg0 != 0) {
        return;
    }
    func_020c2464(data_02118840, 0x400);
    max = 0;
    i   = 0;
    goto test;
loop: {
    s32 value = data_02118840[i];
    i++;
    if (max < value) {
        max = value;
    }
}
test:
    if (i < 0x200) {
        goto loop;
    }
    data_02118820 = max;
}
