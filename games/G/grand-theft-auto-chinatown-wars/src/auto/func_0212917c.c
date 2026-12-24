/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_021284d4();                 /* extern */
M2C_UNK func_021284e0();                 /* extern */
M2C_UNK func_02135718();                            /* extern */

void func_0212917c(void *arg0) {
    u8 temp_r1;

    func_02135718();
    temp_r1 = M2C_FIELD(arg0, u8 *, 8);
    if ((u32) (u8) (temp_r1 + 0xFD) <= 1U) {
        func_021284e0(arg0, 0x19);
        M2C_FIELD(arg0, u8 *, 8) = 7U;
        return;
    }
    if (temp_r1 != 0) {
        func_021284d4(arg0, 0x1A);
    }
}
