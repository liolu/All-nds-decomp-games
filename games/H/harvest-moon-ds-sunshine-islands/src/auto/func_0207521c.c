#include "m2c.h"

M2C_UNK func_02029380();                         /* extern */
s32 func_02029540(); /* extern */
s32 func_0208ef50();                             /* extern */
s32 func_0208f06c();                    /* extern */

void func_0207521c(void *arg0, M2C_UNK arg1, s16 arg2, M2C_UNK arg3, s32 arg4, s32 arg5, s32 arg6, u8 arg7) {
    s32 temp_r5;
    s32 temp_r5_2;

    M2C_FIELD(arg0, s8 *, 0x12)  = 1;
    temp_r5                      = arg2 * 2;
    M2C_FIELD(arg0, s16 *, 0x10) = arg2;
    M2C_FIELD(arg0, s32 *, 8)    = func_0208f06c(arg1, temp_r5);
    M2C_FIELD(arg0, s32 *, 0xC)  = func_0208f06c(arg1, temp_r5 + 1);
    temp_r5_2                    = func_0208ef50(M2C_FIELD(arg0, s32 *, 8));
    M2C_FIELD(arg0, s32 *, 4) =
        func_02029540(arg2, temp_r5_2, func_0208ef50(M2C_FIELD(arg0, s32 *, 0xC)), arg3, arg4, arg6, (s32) arg7);
    if (arg5 == -1) {
        return;
    }
    func_02029380(M2C_FIELD(arg0, s32 *, 4));
}
