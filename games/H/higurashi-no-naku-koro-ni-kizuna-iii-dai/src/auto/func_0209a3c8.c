#include "m2c.h"

extern u8 data_0210f390[];
extern s32 data_020f7cc4[];

void func_0209a3c8(void) {
    ((void (*)(void)) data_020f7cc4[data_0210f390[5]])();
}
