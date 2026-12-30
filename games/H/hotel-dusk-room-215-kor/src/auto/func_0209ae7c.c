#include "m2c.h"

M2C_UNK _fdiv();                    /* extern */
s32 _fflt();                             /* extern */

void func_0209ae7c(s32 *arg0) {
    _fdiv(_fflt(*arg0), 0x45800000);
}
