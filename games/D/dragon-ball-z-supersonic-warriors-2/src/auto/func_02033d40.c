/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0201eda0(void *, void *, s32);         /* extern */
M2C_UNK func_020289b0(void *, M2C_UNK);             /* extern */

void func_02033d40(void *arg0, void *arg1) {
    s32 temp_r2;

    temp_r2 = M2C_FIELD(arg0, u16 *, 0x10) & 0x40;
    if (temp_r2 != 0) {
        return;
    }
    func_0201eda0(arg0, arg1, temp_r2);
    if ((u32) M2C_FIELD(arg1, u16 *, 0x10E) >= 0x25U) {
        return;
    }
    func_020289b0(arg1, 0xC0);
}
