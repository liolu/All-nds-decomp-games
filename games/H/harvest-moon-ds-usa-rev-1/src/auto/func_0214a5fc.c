#include "m2c.h"

M2C_UNK func_02143fc8();                            /* extern */
M2C_UNK func_02148704(s32);                         /* extern */
M2C_UNK func_0214a690(M2C_UNK, M2C_UNK);            /* extern */

void func_0214a5fc(void) {
    s32 temp_r0;

    temp_r0 = (s32) (*(u16 *) 0x027FFFA8 & 0x8000) >> 0xF;
    if (temp_r0 != 0) {
        func_02148704(temp_r0);
    }
    func_0214a690(1, 1);
    func_02143fc8();
}
