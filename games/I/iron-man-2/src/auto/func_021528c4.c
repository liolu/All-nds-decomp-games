/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_021528f4();                      /* extern */
M2C_UNK func_02152900();                 /* extern */

void func_021528c4(void *arg0) {
    u16 temp_r2;

    temp_r2 = M2C_FIELD(arg0, u16 *, 0x164);
    if (temp_r2 != 0) {
        M2C_FIELD(arg0, u16 *, 0x164) = (u16) (temp_r2 - 1);
        if (M2C_FIELD(arg0, u16 *, 0x164) == 0) {
            func_02152900(arg0, M2C_FIELD(arg0, s32 *, 0x160));
            M2C_FIELD(arg0, s32 *, 0x160) = 0;
        }
    }
    func_021528f4(arg0);
}
