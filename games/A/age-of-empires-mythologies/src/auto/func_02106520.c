/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02105878();                 /* extern */
M2C_UNK func_02105884();                 /* extern */
M2C_UNK func_02113ed8();                            /* extern */

void func_02106520(void *arg0) {
    u8 temp_r1;

    func_02113ed8();
    temp_r1 = M2C_FIELD(arg0, u8 *, 8);
    if ((u32) (u8) (temp_r1 + 0xFD) <= 1U) {
        func_02105884(arg0, 0x19);
        M2C_FIELD(arg0, u8 *, 8) = 7U;
        return;
    }
    if (temp_r1 != 0) {
        func_02105878(arg0, 0x1A);
    }
}
