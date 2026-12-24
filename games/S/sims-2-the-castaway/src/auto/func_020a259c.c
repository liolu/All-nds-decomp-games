#include "m2c.h"

M2C_UNK func_020a2904(s32, s32, M2C_UNK);           /* extern */
s32 func_020a2934();                                /* extern */

void func_020a259c(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xC) = -1;
    M2C_FIELD(arg0, s32 *, 8)   = 0;
    func_020a2904(func_020a2934(), M2C_FIELD(arg0, s32 *, 0x20), 1);
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
}
