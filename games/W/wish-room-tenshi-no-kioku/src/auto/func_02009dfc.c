#include "m2c.h"

void func_020b84bc();
void func_02009dfc(void *arg0, s32 arg1, s32 arg2) {
    if ((M2C_FIELD(arg0, s16 *, 0x112) != -1) && (arg2 != 0x3E7)) {
        func_020b84bc(arg0 + 0xA4, arg1, arg2);
    }
}
