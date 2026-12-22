#include "m2c.h"

void func_0203eee0(void *arg0, s32 arg1, s32 arg2) {
    if (arg1 == 1) {
        M2C_FIELD(arg0, u16 *, 0xB2) = (u16) (M2C_FIELD(arg0, u16 *, 0xB2) | 4);
    }
    if (arg2 == 1) {
        M2C_FIELD(arg0, u16 *, 0xB2) = (u16) (M2C_FIELD(arg0, u16 *, 0xB2) | 8);
    }
}
