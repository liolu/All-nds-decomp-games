/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02061304();                            /* extern */
M2C_UNK func_020676e8();                         /* extern */
M2C_UNK func_02068fc0();            /* extern */

void func_02069024(void) {
    s32 temp_r0;

    temp_r0 = (s32) (*(u16 *) 0x027FFFA8 & 0x8000) >> 0xF;
    if (temp_r0 != 0) {
        func_020676e8(temp_r0);
    }
    func_02068fc0(1, 1);
    func_02061304();
}
