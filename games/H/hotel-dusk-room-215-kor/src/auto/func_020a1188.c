#include "m2c.h"

M2C_UNK func_020a11bc();                            /* extern */
M2C_UNK func_020a11e0();                      /* extern */

void func_020a1188(void *arg0, s32 arg1, void *arg2) {
    func_020a11bc();
    M2C_FIELD(arg0, s32 *, 0xC)  = (s32) M2C_FIELD(arg2, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) M2C_FIELD(arg2, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) M2C_FIELD(arg2, s32 *, 8);
    func_020a11e0(arg0);
}
