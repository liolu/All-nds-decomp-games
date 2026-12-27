#include "m2c.h"
void func_020cbd10(s32);
extern s32 data_022c5ea0;
void func_020c90c0(s32 *arg0) {
    s32 i;
    for (i = 0; i < 0x54; i++) {
        func_020cbd10(arg0[i]);
    }
    *((u8 *) arg0 + 0x15C) = 0;
    data_022c5ea0          = 0;
}
