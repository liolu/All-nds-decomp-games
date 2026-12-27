#include "m2c.h"

M2C_UNK func_02013508(void *, s32, s32);            /* extern */

void func_020141ac(void *arg0) {
    func_02013508(arg0 + 0x1C, (s32) M2C_FIELD(arg0, s32 *, 4) >> 8, (s32) M2C_FIELD(arg0, s32 *, 8) >> 8);
}
