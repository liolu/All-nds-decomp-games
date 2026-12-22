/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02031788();                /* extern */
M2C_UNK func_02079b6c(); /* extern */

s32 func_020ce560(void *arg0, s32 arg1) {
    s32 var_r5;

    var_r5 = 0;
    func_02079b6c(arg0 + 0x10, 0xA, 0, 0x1F, arg1);
    if (M2C_FIELD(arg0, u8 *, 0x10) == 0x1F) {
        var_r5 = 1;
        if (M2C_FIELD(arg0, s32 *, 8) == -1) {
            M2C_FIELD(arg0, u8 *, 0x10) = 0U;
        } else {
            func_02031788(6, M2C_FIELD(arg0, s32 *, 0));
            func_02031788(6, M2C_FIELD(arg0, s32 *, 4));
            M2C_FIELD(arg0, s32 *, 0)   = (s32) M2C_FIELD(arg0, s32 *, 8);
            M2C_FIELD(arg0, s32 *, 4)   = (s32) M2C_FIELD(arg0, s32 *, 0xC);
            M2C_FIELD(arg0, s32 *, 8)   = -1;
            M2C_FIELD(arg0, s32 *, 0xC) = -1;
            M2C_FIELD(arg0, u8 *, 0x10) = 0U;
        }
    }
    return var_r5;
}
