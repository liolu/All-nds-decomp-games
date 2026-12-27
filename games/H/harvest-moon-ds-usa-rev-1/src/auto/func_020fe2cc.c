#include "m2c.h"
void func_021005e0(s32, s32);
void func_020fe2cc(s32 *arg0, s32 arg1) {
    u16 i;
    for (i = 1; i < 0x34; i++) {
        func_021005e0(arg0[i], arg1);
    }
}
