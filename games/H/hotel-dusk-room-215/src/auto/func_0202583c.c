#include "m2c.h"

M2C_UNK _fdiv();                    /* extern */
s32 _fflt();                         /* extern */
s32 _fsub();                        /* extern */

void func_0202583c(s32 arg0, M2C_UNK arg1) {
    _fdiv(_fsub(_fflt(arg1), 0x42C00000), 0x42C00000);
}
