#include "m2c.h"

void func_02097ddc(s32 arg0, s32 arg1) {
    if (arg1 < 0) {
        return;
    }
    if (arg1 >= 0x100) {
        return;
    }
    M2C_FIELD(arg0 + 0x852 + (s32) (arg1 / 8), u8 *, 0) &= (u8) ((1 << (arg1 % 8)) ^ 0xFF);
}
