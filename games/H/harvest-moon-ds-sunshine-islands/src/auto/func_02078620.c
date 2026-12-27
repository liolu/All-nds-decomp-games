#include "m2c.h"

M2C_UNK func_020642f8();                      /* extern */

void func_02078620(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x74) = (s32) (M2C_FIELD(arg0, s32 *, 0x74) | 8);
    func_020642f8(arg0 + 0x88);
    M2C_FIELD(arg0, s32 *, 0x7C) = 0x3000;
}
