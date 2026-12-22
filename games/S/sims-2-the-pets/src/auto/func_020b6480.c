/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020b63a0();            /* extern */
M2C_UNK func_020bcf78();                            /* extern */
M2C_UNK func_020c00bc();                         /* extern */

void func_020b6480(void) {
    s32 temp_r0;

    temp_r0 = (s32) (*(u16 *) 0x027FFFA8 & 0x8000) >> 0xF;
    if (temp_r0 != 0) {
        func_020c00bc(temp_r0);
    }
    func_020b63a0(1, 1);
    func_020bcf78();
}
