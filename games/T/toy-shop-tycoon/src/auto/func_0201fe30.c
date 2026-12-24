/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

M2C_UNK func_0201e218();                      /* extern */
M2C_UNK func_0201e7ac();                      /* extern */
M2C_UNK func_0201f2d8();                      /* extern */
M2C_UNK func_020271a0();                      /* extern */

void func_0201fe30(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x30) != 0) {
        func_020271a0();
    }
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    func_0201e218(arg0 + 0x10);
    func_0201e218(arg0);
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    if (arg0 == NULL) {
        return;
    }
    func_0201e7ac(arg0 + 0x4C);
    func_0201e7ac(arg0 + 0x40);
    func_0201f2d8(arg0);
    func_020271a0(arg0);
}
