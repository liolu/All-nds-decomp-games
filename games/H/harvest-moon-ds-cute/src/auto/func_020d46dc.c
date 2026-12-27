#include "m2c.h"

s32 func_020bd384(s32);                             /* extern */
M2C_UNK func_020dce30(s32, M2C_UNK, s32, M2C_UNK);  /* extern */
M2C_UNK func_020dcfc4(s32, M2C_UNK, s32, M2C_UNK);  /* extern */

void func_020d46dc(s32 arg0, M2C_UNK arg1) {
    func_020dce30(arg0, arg1, func_020bd384(arg0 + 0x10), 3);
    func_020dcfc4(arg0, arg1, func_020bd384(arg0 + 0x40), 3);
}
