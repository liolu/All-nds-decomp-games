#include "m2c.h"

M2C_UNK func_020177a8(void *, s32, s32);            /* extern */

void func_02018470(void *arg0) {
    func_020177a8(arg0 + 0x1C, (s32) M2C_FIELD(arg0, s32 *, 4) >> 8, (s32) M2C_FIELD(arg0, s32 *, 8) >> 8);
}
