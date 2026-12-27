#include "m2c.h"
void func_020e4a2c(void *, s32, s32);
void func_020e2888(void **arg0, s32 arg1, s32 arg2) {
    s32 i;
    for (i = 0; i < 0x54; i++) {
        func_020e4a2c(arg0[i], arg1, arg2);
    }
}
