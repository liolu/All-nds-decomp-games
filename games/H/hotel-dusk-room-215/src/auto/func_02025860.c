#include "m2c.h"

M2C_UNK _fdiv();                    /* extern */
s32 _fflt();                         /* extern */
s32 _fsub();                    /* extern */

void func_02025860(s32 arg0, M2C_UNK arg1) {
    _fdiv(_fsub(0x43000000, _fflt(arg1)), 0x42C00000);
}
