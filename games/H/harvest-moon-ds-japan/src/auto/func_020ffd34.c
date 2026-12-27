#include "m2c.h"
void func_020ff15c(s32);
void func_020ffd34(s32 *arg0) {
    u16 i;
    for (i = 1; i < 0x34; i++) {
        func_020ff15c(arg0[i]);
    }
}
