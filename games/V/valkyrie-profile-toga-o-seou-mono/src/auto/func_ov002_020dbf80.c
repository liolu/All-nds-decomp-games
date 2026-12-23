#include "m2c.h"

M2C_UNK func_ov002_020eaebc();                      /* extern */

void func_ov002_020dbf80(void *arg0, s32 arg1, s32 arg2, s8 arg3) {
    func_ov002_020eaebc();
    M2C_FIELD(arg0, s8 *, 0x25)  = 0;
    M2C_FIELD(arg0, s16 *, 0x4C) = 0;
    M2C_FIELD(arg0, s8 *, 0x61)  = arg3;
}
