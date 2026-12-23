/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02015274();                    /* extern */
M2C_UNK func_020164c4();                         /* extern */
M2C_UNK func_02019088();                            /* extern */
M2C_UNK func_0201bb70();                            /* extern */

void func_02015218(void) {
    s32 temp_r0;

    temp_r0 = (s32) (0x8000 & *(u16 *) 0x02FFFFA8) >> 0xF;
    if (temp_r0 != 0) {
        func_020164c4(temp_r0);
    }
    func_02015274(1, 1);
    func_02019088();
    func_0201bb70();
}
