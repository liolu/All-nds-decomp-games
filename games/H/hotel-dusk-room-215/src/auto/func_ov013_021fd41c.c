#include "m2c.h"

s32 _fdiv();                    /* extern */
M2C_UNK _fsub();                /* extern */

void func_ov013_021fd41c(s32 arg0, M2C_UNK arg1) {
    _fsub(_fdiv(arg1, 0x42C00000), 0x3F800000);
}
