#include "m2c.h"

s32 func_020d5ef8(s32);                             /* extern */
M2C_UNK func_020f589c(s32, M2C_UNK, s32, M2C_UNK);  /* extern */
M2C_UNK func_020f5a30(s32, M2C_UNK, s32, M2C_UNK);  /* extern */

void func_020ed160(s32 arg0, M2C_UNK arg1) {
    func_020f589c(arg0, arg1, func_020d5ef8(arg0 + 0x10), 3);
    func_020f5a30(arg0, arg1, func_020d5ef8(arg0 + 0x40), 3);
}
