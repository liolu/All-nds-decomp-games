#include "m2c.h"

M2C_UNK func_020495f0();                      /* extern */

void func_020495a4(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x104)  = 2;
    M2C_FIELD(arg0, s32 *, 0x100) = 0;
    func_020495f0(arg0 + 0x80);
    func_020495f0(arg0 + 0x60);
    func_020495f0(arg0 + 0x80);
    func_020495f0(arg0 + 0xA0);
    func_020495f0(arg0 + 0xC0);
    func_020495f0(arg0 + 0xE0);
}
