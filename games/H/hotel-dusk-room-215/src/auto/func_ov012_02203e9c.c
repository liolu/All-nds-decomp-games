#include "m2c.h"

s32 _fdiv();                        /* extern */
s32 _fflt();                         /* extern */
M2C_UNK _fsub();                /* extern */

void func_ov012_02203e9c(s32 arg0, M2C_UNK arg1) {
    _fsub(_fdiv(_fflt(arg1), 0x42C00000), 0x3F800000);
}
