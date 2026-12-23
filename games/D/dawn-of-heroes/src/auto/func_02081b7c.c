/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02080ed4();                 /* extern */
M2C_UNK func_02080ee0();                 /* extern */
M2C_UNK func_02093d44();                            /* extern */

void func_02081b7c(void *arg0) {
    u8 temp_r1;

    func_02093d44();
    temp_r1 = M2C_FIELD(arg0, u8 *, 8);
    if ((u32) (u8) (temp_r1 + 0xFD) <= 1U) {
        func_02080ee0(arg0, 0x19);
        M2C_FIELD(arg0, u8 *, 8) = 7U;
        return;
    }
    if (temp_r1 != 0) {
        func_02080ed4(arg0, 0x1A);
    }
}
