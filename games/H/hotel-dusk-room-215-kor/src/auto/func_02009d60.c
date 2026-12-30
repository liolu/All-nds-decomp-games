#include "m2c.h"

void func_020b91d4();
void func_02009d60(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s16 *, 0x116) == -1) {
        return;
    }
    func_020b91d4(arg0 + 0xa8, arg1);
    M2C_FIELD(arg0, s16 *, 0x116) = -1;
    M2C_FIELD(arg0, s16 *, 0x11C) = 0;
}
