#include "m2c.h"

M2C_UNK _fdiv();                    /* extern */
s32 _fflt();                                /* extern */
s32 _fsub();                        /* extern */

void func_ov004_021fcb40(void) {
    _fdiv(_fsub(_fflt(), 0x42C00000), 0x42C00000);
}
