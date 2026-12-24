#include "m2c.h"

s32 _fdiv();                        /* extern */
s32 _fflt();                             /* extern */
M2C_UNK _fsub();                /* extern */

void func_ov012_02203ec0(s32 arg0, s32 arg1) {
    _fsub(0x3F800000, _fdiv(_fflt(arg1 - 0x20), 0x42C00000));
}
