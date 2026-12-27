/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020a3fe4();                /* extern */
s32 func_020a46d4();                                /* extern */
s32 func_020c5b30();                         /* extern */

void func_020a46ac(void) {
    s32 temp_r4;

    temp_r4 = func_020a46d4();
    func_020a3fe4(0x86, temp_r4 + func_020c5b30(8));
}
