/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020cecb4();                            /* extern */
M2C_UNK func_020d41cc();                         /* extern */
M2C_UNK func_020d63b8();            /* extern */

void func_020d6324(void) {
    s32 temp_r0;

    temp_r0 = (s32) (*(u16 *) 0x027FFFA8 & 0x8000) >> 0xF;
    if (temp_r0 != 0) {
        func_020d41cc(temp_r0);
    }
    func_020d63b8(1, 1);
    func_020cecb4();
}
