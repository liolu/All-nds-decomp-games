/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0209e334();    /* extern */
s32 func_0209e514();             /* extern */

s32 func_02093018(void *arg0, s8 arg1, s8 arg2) {
    if (func_0209e514(arg1, arg2, M2C_FIELD(arg0, u8 *, 0x5C), 3) == 0) {
        return 0;
    }
    func_0209e334(arg1, arg2, M2C_FIELD(arg0, u8 *, 0x5C), 3, 0);
    M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0xD4) * 2)), s8 *, 0xD8) = arg1;
    M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0xD4) * 2)), s8 *, 0xD9) = arg2;
    M2C_FIELD(arg0, s32 *, 0xD4)                                       = (s32) (M2C_FIELD(arg0, s32 *, 0xD4) + 1);
    return 1;
}
