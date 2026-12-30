#include "m2c.h"

void func_020b9300();
void func_02009dec(void *arg0, s32 arg1, s32 arg2) {
    if ((M2C_FIELD(arg0, s16 *, 0x116) != -1) && (arg2 != 0x3E7)) {
        func_020b9300(arg0 + 0xa8, arg1, arg2);
    }
}
