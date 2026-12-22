/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0200ae70();                         /* extern */
M2C_UNK func_020f5b38(); /* extern */
M2C_UNK func_020f5b98(); /* extern */
extern s32 data_027e0280;
extern M2C_UNK data_027e0288;

void func_020f5e08(s32 arg0, M2C_UNK arg1, s32 arg2, M2C_UNK arg3, s32 arg4) {
    M2C_UNK var_r2;
    s32 temp_r8;

    temp_r8 = data_027e0280;
    func_0200ae70(M2C_FIELD(&data_027e0288, s32 *, 4));
    var_r2 = 0xB;
    if (arg2 > 1) {
        var_r2 = 0xC;
    }
    func_020f5b38(arg0 + 0x32, arg1, var_r2, arg3, arg4);
    func_020f5b98(arg0 + 0x24, arg1, arg2, arg3, arg4);
    func_0200ae70(temp_r8);
}
