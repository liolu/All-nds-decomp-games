/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0203b58c(); /* extern */
extern M2C_UNK data_020e3524;

void func_0204b900(s32 arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4, s32 arg5) {
    u8 temp_r4;

    temp_r4                     = M2C_FIELD(arg1, u8 *, 0x42);
    M2C_FIELD(arg1, u8 *, 0x42) = (u8) M2C_FIELD(&data_020e3524, u8 *, 2);
    func_0203b58c(arg1, arg2, arg3, arg4, arg5, 0, -1, 0, 0);
    M2C_FIELD(arg1, u8 *, 0x42) = temp_r4;
}
