#include "m2c.h"

M2C_UNK func_02011140(void *, s32);              /* extern */
s32 func_02031a94();                                /* extern */

s32 func_ov004_020c4d28(void *arg0, void *arg1) {
    if (arg1 == NULL) {
        return 0;
    }
    M2C_FIELD(arg0, u32 *, 4) = (u32) ((u32) M2C_FIELD(arg1, u32 *, 4) >> 8);
    M2C_FIELD(arg0, s32 *, 8) = func_02031a94();
    func_02011140((u8 *) arg1 + 4, M2C_FIELD(arg0, s32 *, 8));
    return 1;
}
