/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0203b0f8(); /* extern */
extern M2C_UNK data_020e3524;

void func_0204b890(s32 arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4, s32 arg5, s32 arg6, u8 arg7, s32 arg8,
                   s32 arg9) {
    u8 temp_r4;

    temp_r4                     = M2C_FIELD(arg1, u8 *, 0x42);
    M2C_FIELD(arg1, u8 *, 0x42) = (u8) M2C_FIELD(&data_020e3524, u8 *, 2);
    func_0203b0f8(arg1, arg2, arg3, arg4, arg5, arg6, (s32) arg7, arg8, arg9, -1);
    M2C_FIELD(arg1, u8 *, 0x42) = temp_r4;
}
