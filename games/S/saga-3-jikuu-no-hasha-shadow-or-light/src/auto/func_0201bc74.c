/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_02010d50();                         /* extern */
M2C_UNK func_02014680();                            /* extern */
M2C_UNK func_020149a4();                            /* extern */
M2C_UNK func_0201bcd0();                    /* extern */

void func_0201bc74(void) {
    s32 temp_r0;

    temp_r0 = (s32) (0x8000 & *(u16 *) 0x02FFFFA8) >> 0xF;
    if (temp_r0 != 0) {
        func_02010d50(temp_r0);
    }
    func_0201bcd0(1, 1);
    func_020149a4();
    func_02014680();
}
