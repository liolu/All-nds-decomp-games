/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020a7490();                /* extern */
s32 func_020a7b80();                                /* extern */
s32 func_020ca4b4();                         /* extern */

void func_020a7b58(void) {
    s32 temp_r4;

    temp_r4 = func_020a7b80();
    func_020a7490(0xBC, temp_r4 + func_020ca4b4(8));
}
