/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02059094();                            /* extern */

void func_02058b68(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x1C) != 0) {
        M2C_FIELD(arg0, s16 *, 0x40) = 9;
        M2C_FIELD(arg0, u16 *, 0x3A) = (u16) M2C_FIELD(arg0, u16 *, 0x3C);
        M2C_FIELD(arg0, u16 *, 0x3C) = 8U;
        M2C_FIELD(arg0, s16 *, 0x3E) = 2;
        return;
    }
    func_02059094();
}
