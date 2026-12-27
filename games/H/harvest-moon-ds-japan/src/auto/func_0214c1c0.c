/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02145544();                            /* extern */
M2C_UNK func_0214a08c();                         /* extern */
M2C_UNK func_0214c15c();            /* extern */

void func_0214c1c0(void) {
    s32 temp_r0;

    temp_r0 = (s32) (*(u16 *) 0x027FFFA8 & 0x8000) >> 0xF;
    if (temp_r0 != 0) {
        func_0214a08c(temp_r0);
    }
    func_0214c15c(1, 1);
    func_02145544();
}
