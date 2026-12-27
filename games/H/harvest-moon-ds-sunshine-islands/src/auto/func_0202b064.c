#include "m2c.h"

s32 func_02001308();                             /* extern */
M2C_UNK func_02002df8();                    /* extern */

void func_0202b064(void *arg0, s16 arg1) {
    M2C_FIELD(arg0, s16 *, 0x1C) = arg1;
    func_02002df8(M2C_FIELD(arg0, s32 *, 0x50), func_02001308(M2C_FIELD(arg0, s32 *, 0x4C)));
}
