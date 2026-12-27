#include "m2c.h"

s32 func_020cb018(s32);                             /* extern */
M2C_UNK func_020ea914(s32, M2C_UNK, s32, M2C_UNK);  /* extern */

void func_020eacd0(s32 arg0, M2C_UNK arg1) {
    func_020ea914(arg0, arg1, func_020cb018(arg0 + 0x10), 3);
}
