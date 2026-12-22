/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02004a94();                      /* extern */
s32 func_02006660();                                /* extern */
M2C_UNK func_02006674();                         /* extern */

void func_02004a44(void *arg0) {
    s32 temp_r4;

    temp_r4 = func_02006660();
    if (M2C_FIELD(arg0, s32 *, 0x64) != 2) {
        do {
            func_02004a94(arg0 + 0x9C);
        } while (M2C_FIELD(arg0, s32 *, 0x64) != 2);
    }
    func_02006674(temp_r4);
}
