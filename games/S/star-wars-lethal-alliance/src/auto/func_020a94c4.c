#include "m2c.h"

M2C_UNK func_02045e40();                         /* extern */

void func_020a94c4(void *arg0) {
    func_02045e40(arg0 + 0x48);
    M2C_FIELD(arg0, s32 *, 0)    = 0;
    M2C_FIELD(arg0, s32 *, 4)    = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
}
