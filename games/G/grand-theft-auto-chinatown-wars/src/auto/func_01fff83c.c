#include "m2c.h"

M2C_UNK func_020d4c08();                            /* extern */

void func_01fff83c(void *arg0) {
    func_020d4c08();
    M2C_FIELD(arg0, s32 *, 0x84) = (s32) (arg0 + 0x68);
    M2C_FIELD(arg0, s8 *, 0x94)  = 1;
    M2C_FIELD(arg0, s8 *, 0x96)  = 0;
    M2C_FIELD(arg0, s8 *, 0x95)  = 0;
}
