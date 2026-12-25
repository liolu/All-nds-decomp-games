#include "m2c.h"

extern s32 data_0210f2ac[];

void func_0205e210();

void func_02028010(void) {
    s32 fn     = (s32) func_0205e210;
    s32 *table = data_0210f2ac;
    s32 i;

    for (i = 0; i < 10; i++) {
        ((void (*)(void)) table[i])();
        if (i >= 8) {
            table[i] = fn;
        }
    }
}
