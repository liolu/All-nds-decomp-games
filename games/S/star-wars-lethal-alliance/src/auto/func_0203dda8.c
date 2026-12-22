#include "m2c.h"

M2C_UNK func_0203de88();                            /* extern */

void func_0203dda8(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x124) == arg1) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x124) = arg1;
    M2C_FIELD(arg0, s8 *, 0xCE)   = 0;
    M2C_FIELD(arg0, s32 *, 0x140) = 0;
    M2C_FIELD(arg0, s8 *, 0x148)  = 0;
    func_0203de88();
}
