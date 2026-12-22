/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020590f8();            /* extern */
s32 func_02059340();                                /* extern */
M2C_UNK func_0205aea4();                /* extern */

void func_020590c0(void) {
    s32 temp_r0;

    temp_r0 = func_02059340();
    if (temp_r0 == 0) {
        return;
    }
    func_020590f8(0xEC, 0xB4);
    func_0205aea4(temp_r0, 0xF);
    func_0205aea4(temp_r0, 0x10);
}
