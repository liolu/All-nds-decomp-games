/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02152b5c();                      /* extern */
M2C_UNK func_02152d14();                 /* extern */

void func_02152b2c(void *arg0) {
    u16 temp_r2;

    temp_r2 = M2C_FIELD(arg0, u16 *, 0x164);
    if (temp_r2 != 0) {
        M2C_FIELD(arg0, u16 *, 0x164) = (u16) (temp_r2 - 1);
        if (M2C_FIELD(arg0, u16 *, 0x164) == 0) {
            func_02152d14(arg0, M2C_FIELD(arg0, s32 *, 0x160));
            M2C_FIELD(arg0, s32 *, 0x160) = 0;
        }
    }
    func_02152b5c(arg0);
}
