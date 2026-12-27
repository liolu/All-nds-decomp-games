/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020a2cd8();                /* extern */
s32 func_020a33c8();                                /* extern */
s32 func_020c4830();                         /* extern */

void func_020a33a0(void) {
    s32 temp_r4;

    temp_r4 = func_020a33c8();
    func_020a2cd8(0x86, temp_r4 + func_020c4830(8));
}
