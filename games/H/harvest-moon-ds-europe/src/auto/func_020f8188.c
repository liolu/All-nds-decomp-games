#include "m2c.h"

M2C_UNK func_020f8898();                            /* extern */
M2C_UNK func_020fa908(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_020fcbb4(s32, M2C_UNK, M2C_UNK);       /* extern */

void func_020f8188(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    func_020f8898();
    func_020fa908(arg0 + 0xAC, arg1, arg2);
    func_020fcbb4(arg0 + 0x188, arg1, arg2);
}
