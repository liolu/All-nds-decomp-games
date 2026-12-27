#include "m2c.h"

M2C_UNK func_020177a8(void *, s32, s32);            /* extern */

void func_020184d0(void *arg0) {
    func_020177a8(arg0 + 0x30, (s32) M2C_FIELD(arg0, s32 *, 4) >> 8, M2C_FIELD(arg0, s32 *, 0x40));
}
