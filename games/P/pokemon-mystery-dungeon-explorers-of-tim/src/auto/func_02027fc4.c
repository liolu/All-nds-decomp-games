#include "m2c.h"

M2C_UNK func_0201aa7c(); /* extern */
M2C_UNK func_0201dcc8();                      /* extern */
M2C_UNK func_0201dd20();         /* extern */
void *func_020203a8();                              /* extern */
M2C_UNK func_02027f34();                      /* extern */
s32 func_02027f58();                          /* extern */

s32 func_02027fc4(s32 arg0, s16 arg1, M2C_UNK arg2, s32 arg3, u8 arg4) {
    s32 temp_r0_2;
    void *temp_r0;

    temp_r0   = func_020203a8();
    temp_r0_2 = M2C_FIELD(temp_r0, s32 *, 4);
    if ((temp_r0_2 != 2) && (temp_r0_2 != 3)) {
        func_0201dcc8(temp_r0 + 8);
        M2C_FIELD(temp_r0, s32 *, 4) = 1;
    }
    if (M2C_FIELD(temp_r0, s16 *, 0x646) == func_02027f58(temp_r0)) {
        return 0;
    }
    func_0201aa7c(temp_r0 + 0x129 + (M2C_FIELD(temp_r0, s16 *, 0x644) * 0x148), 0x140, arg2, arg1, arg3);
    func_0201dd20(temp_r0 + 8, arg1, temp_r0 + 0x129 + (M2C_FIELD(temp_r0, s16 *, 0x644) * 0x148));
    M2C_FIELD((temp_r0 + (M2C_FIELD(temp_r0, s16 *, 0x644) * 0x148)), s16 *, 0x26A) = arg1;
    M2C_FIELD((temp_r0 + (M2C_FIELD(temp_r0, s16 *, 0x644) * 0x148)), s32 *, 0x124) = 0;
    M2C_FIELD((temp_r0 + (M2C_FIELD(temp_r0, s16 *, 0x644) * 0x148)), u8 *, 0x128)  = arg4;
    func_02027f34(temp_r0);
    return 1;
}
