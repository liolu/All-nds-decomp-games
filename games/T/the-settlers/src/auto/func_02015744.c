#include "m2c.h"

void func_02015744(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, u8 *, 0xA4) != 0) {
        M2C_FIELD(arg0, s32 *, 4) = arg1;
    }
}
