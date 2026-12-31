#include "m2c.h"

void func_020594fc();
void func_02059538(void *arg0, s32 arg1, s32 arg2) {
    if (arg2 != 0) {
        func_020594fc(arg0, (s32) M2C_FIELD(arg0, u16 *, 0x260), arg0 + 0x32C, arg1);
        return;
    }
    M2C_FIELD(arg1, s32 *, 0) = (s32) M2C_FIELD(arg0, s32 *, 0x32C);
    M2C_FIELD(arg1, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 0x330);
}
