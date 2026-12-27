#include "m2c.h"
void func_020e9114(s32);
extern s32 data_022e54d4;
void func_020ec0e8(s32 *arg0) {
    s32 i;
    for (i = 0; i < 0x54; i++) {
        func_020e9114(arg0[i]);
    }
    *((u8 *) arg0 + 0x15C) = 0;
    data_022e54d4          = 0;
}
