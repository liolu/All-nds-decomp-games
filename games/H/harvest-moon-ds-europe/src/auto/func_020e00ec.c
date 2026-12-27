#include "m2c.h"
void func_020e07a0(s32);
void func_020e00ec(s32 *arg0) {
    u16 i;
    for (i = 0; i < 8; i++) {
        func_020e07a0(arg0[i]);
    }
    *((u8 *) arg0 + 0x150) = 0;
}
