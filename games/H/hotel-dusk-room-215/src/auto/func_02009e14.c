#include "m2c.h"

void func_020b81d0();
void func_02009e14(void *arg0, s32 arg1, s32 arg2) {
    if ((M2C_FIELD(arg0, s16 *, 0x112) != -1) && (arg2 != 0x3E7)) {
        func_020b81d0(arg0 + 0xA4, arg1, arg2);
    }
}
