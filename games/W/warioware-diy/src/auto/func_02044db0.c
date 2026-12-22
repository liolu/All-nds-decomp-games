/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02045c58();                      /* extern */

void func_02044db0(void *arg0) {
    if (((s32) M2C_FIELD(arg0, s16 *, 0x13FC) <= (s32) M2C_FIELD(arg0, s16 *, 0x13FA)) &&
        ((s32) M2C_FIELD(arg0, s16 *, 0x13FE) <= 0)) {
        return;
    }
    M2C_FIELD(arg0, u8 *, 0x1400) = (u8) (M2C_FIELD(arg0, u8 *, 0x1400) | 8);
    M2C_FIELD(arg0, s8 *, 0x13F3) = 0;
    func_02045c58(arg0);
    M2C_FIELD(arg0, s16 *, 0x13FE) = 0;
}
