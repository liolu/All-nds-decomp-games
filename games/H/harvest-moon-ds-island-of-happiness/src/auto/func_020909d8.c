#include "m2c.h"

M2C_UNK func_0203d300();                         /* extern */
M2C_UNK func_0203eb0c();                /* extern */

void func_020909d8(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x18) == 0) {
        return;
    }
    func_0203d300(M2C_FIELD(arg0, s32 *, 4));
    func_0203d300(M2C_FIELD(arg0, s32 *, 8));
    func_0203eb0c(M2C_FIELD(arg0, s32 *, 0xC), 0);
    M2C_FIELD(arg0, u8 *, 0x18) = 0U;
}
