#include "m2c.h"
void func_020e8564(s32, s32);
void func_020e605c(s32 *arg0, s32 arg1) {
    u16 i;
    for (i = 1; i < 0x35; i++) {
        func_020e8564(arg0[i], arg1);
    }
}
