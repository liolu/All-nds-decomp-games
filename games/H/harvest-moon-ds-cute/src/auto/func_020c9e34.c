#include "m2c.h"
void func_020cbf70(void *, s32, s32);
void func_020c9e34(void **arg0, s32 arg1, s32 arg2) {
    s32 i;
    for (i = 0; i < 0x54; i++) {
        func_020cbf70(arg0[i], arg1, arg2);
    }
}
