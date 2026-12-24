#include "m2c.h"

s32 _fdiv();                    /* extern */
s32 _fflt();                         /* extern */
M2C_UNK _fmul();                    /* extern */
s32 _fsub();                    /* extern */

void func_ov013_021fd43c(s32 arg0, M2C_UNK arg1) {
    _fmul(0xBF800000, _fsub(_fdiv(_fflt(arg1), 0x43000000), 0x3F800000));
}
