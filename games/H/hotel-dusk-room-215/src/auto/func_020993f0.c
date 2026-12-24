#include "m2c.h"

M2C_UNK _fdiv();                    /* extern */
s32 _fflt();                             /* extern */

void func_020993f0(void *arg0) {
    _fdiv(_fflt(M2C_FIELD(arg0, s32 *, 4)), 0x45800000);
}
