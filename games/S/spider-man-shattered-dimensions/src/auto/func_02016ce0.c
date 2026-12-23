/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02017db4();               /* extern */

void func_02016ce0(void *arg0) {
    s32 sp0;

    sp0 = 0;
    func_02017db4(arg0, &sp0);
    M2C_FIELD(arg0, s32 *, 0x164) = 0x7FFFFFFF;
    M2C_FIELD(arg0, s16 *, 0x178) = 0;
    M2C_FIELD(arg0, s16 *, 0x17A) = 0;
    M2C_FIELD(arg0, s16 *, 0x17C) = 0;
    M2C_FIELD(arg0, s16 *, 0x17E) = 0;
    M2C_FIELD(arg0, s8 *, 0x180)  = 0;
    M2C_FIELD(arg0, s8 *, 0x181)  = 0;
    M2C_FIELD(arg0, s8 *, 0x182)  = 0;
    M2C_FIELD(arg0, s8 *, 0x183)  = 0;
    M2C_FIELD(arg0, s8 *, 0x184)  = 0;
    M2C_FIELD(arg0, s16 *, 0x186) = 0x6C0;
    M2C_FIELD(arg0, s32 *, 0x188) = 0x3F1F883F;
}
