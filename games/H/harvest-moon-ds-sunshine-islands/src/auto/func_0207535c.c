#include "m2c.h"

M2C_UNK func_0202918c();                         /* extern */
M2C_UNK func_02029e24();                         /* extern */

void func_0207535c(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s8 *, 0x12) = -1;
    func_02029e24(M2C_FIELD(arg0, s32 *, 4));
    M2C_FIELD(arg0, s32 *, 4) = 0;
    if (arg1 != 0) {
        func_0202918c(M2C_FIELD(arg0, s32 *, 8));
    }
    M2C_FIELD(arg0, s32 *, 8) = 0;
    if (arg2 != 0) {
        func_0202918c(M2C_FIELD(arg0, s32 *, 0xC));
    }
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
}
