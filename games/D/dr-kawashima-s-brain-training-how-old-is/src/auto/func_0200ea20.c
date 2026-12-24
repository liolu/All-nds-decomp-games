/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02006f18();                            /* extern */
M2C_UNK func_0200c8b0();                         /* extern */
M2C_UNK func_0200e9c4();            /* extern */

void func_0200ea20(void) {
    s32 temp_r0;

    temp_r0 = (s32) (*(u16 *) 0x027FFFA8 & 0x8000) >> 0xF;
    if (temp_r0 != 0) {
        func_0200c8b0(temp_r0);
    }
    func_0200e9c4(1, 1);
    func_02006f18();
}
