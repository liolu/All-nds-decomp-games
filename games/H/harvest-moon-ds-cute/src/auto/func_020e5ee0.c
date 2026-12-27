#include "m2c.h"
void func_020e75fc(s32, s32, s32);
void func_020e5ee0(s32 *arg0, s32 arg1, s32 arg2) {
    u16 i;
    for (i = 1; i < 0x35; i++) {
        func_020e75fc(arg0[i], arg1, arg2);
    }
}
