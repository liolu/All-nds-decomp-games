/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02143660();                            /* extern */
M2C_UNK func_021484f4();                         /* extern */
M2C_UNK func_0214a594();            /* extern */

void func_0214a5f8(void) {
    s32 temp_r0;

    temp_r0 = (s32) (*(u16 *) 0x027FFFA8 & 0x8000) >> 0xF;
    if (temp_r0 != 0) {
        func_021484f4(temp_r0);
    }
    func_0214a594(1, 1);
    func_02143660();
}
