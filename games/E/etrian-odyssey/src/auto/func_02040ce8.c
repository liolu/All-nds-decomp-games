#include "m2c.h"

void func_02040ce8(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        if (M2C_FIELD(arg0, s32 *, 8) != 2) {
            M2C_FIELD(arg0, s32 *, 4) = 0;
            return;
        }
        M2C_FIELD(arg0, s32 *, 4) = 0x50;
        M2C_FIELD(arg0, s32 *, 0) = 2;
        return;
    }
    M2C_FIELD(arg0, s32 *, 4) = 0x28;
}
