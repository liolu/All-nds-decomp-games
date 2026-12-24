#include "m2c.h"

s32 _fdiv();                        /* extern */
s32 _fflt();                         /* extern */
s32 _fsub();                    /* extern */

void func_02059ea0(void *arg0, M2C_UNK arg1) {
    s32 temp_r4;

    temp_r4                       = _fsub(0x3F800000, M2C_FIELD(arg0, s32 *, 0x528));
    M2C_FIELD(arg0, s32 *, 0x524) = _fdiv(temp_r4, _fflt(arg1));
}
