#include "m2c.h"

s32 func_02084644();                                /* extern */
void *func_ov010_02229b00();                        /* extern */

void func_02084d1c(s32 arg0) {
    if (func_02084644() != 2) {
        return;
    }
    M2C_FIELD(func_ov010_02229b00(), s32 *, 0x1C) = arg0;
}
