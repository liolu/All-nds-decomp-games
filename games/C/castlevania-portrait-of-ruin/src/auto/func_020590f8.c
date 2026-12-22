/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02059340();                                /* extern */
M2C_UNK func_0205af78(); /* extern */

void func_020590f8(M2C_UNK arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = func_02059340();
    if (temp_r0 == 0) {
        return;
    }
    func_0205af78(temp_r0, 0x11, 1, arg0, arg1, 3);
}
