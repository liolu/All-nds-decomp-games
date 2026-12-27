#include "m2c.h"
void func_020e47cc(s32);
extern s32 data_022c1f14;
void func_020e1b18(s32 *arg0) {
    s32 i;
    for (i = 0; i < 0x54; i++) {
        func_020e47cc(arg0[i]);
    }
    *((u8 *) arg0 + 0x15C) = 0;
    data_022c1f14          = 0;
}
