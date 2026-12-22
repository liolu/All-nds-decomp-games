/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02002fd8();                    /* extern */
s32 func_02003030();                    /* extern */
M2C_UNK func_0200ae70();                         /* extern */
M2C_UNK func_020f5b6c(); /* extern */
M2C_UNK func_020f5c0c(); /* extern */
extern s32 data_027e0280;
extern M2C_UNK data_027e0288;

void func_020f5f94(s32 arg0, M2C_UNK arg1, s32 arg2, M2C_UNK arg3, s32 arg4) {
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;

    temp_r0 = func_02003030(arg2, 0x3C);
    temp_r5 = func_02002fd8(temp_r0, 0x3C);
    temp_r4 = func_02003030(temp_r0, 0x3C);
    temp_r6 = data_027e0280;
    func_0200ae70(M2C_FIELD(&data_027e0288, s32 *, 4));
    func_020f5c0c(arg0 + 0x3C, arg1, temp_r5, arg3, arg4);
    func_020f5b6c(arg0 + 0x1E, arg1, 0xA, arg3, arg4);
    func_020f5c0c(arg0 + 0xF, arg1, temp_r4, arg3, arg4);
    func_0200ae70(temp_r6);
}
