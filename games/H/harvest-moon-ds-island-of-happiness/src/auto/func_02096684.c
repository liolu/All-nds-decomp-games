#include "m2c.h"

M2C_UNK func_0203e474();                /* extern */
M2C_UNK func_02097cdc();                         /* extern */

void func_02096684(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0xE) == 0) {
        return;
    }
    func_0203e474(M2C_FIELD(arg0, s32 *, 0x14), 0);
    func_02097cdc(M2C_FIELD(arg0, s32 *, 0x10));
    M2C_FIELD(arg0, u8 *, 0xE) = 0U;
}
