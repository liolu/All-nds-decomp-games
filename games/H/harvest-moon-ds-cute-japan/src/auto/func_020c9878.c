/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020c98f8();  /* extern */
s32 func_020c9ab4();                                /* extern */
s32 func_020c9bb4();                         /* extern */

void func_020c9878(M2C_UNK arg0) {
    s32 temp_r4;

    temp_r4 = func_020c9ab4();
    func_020c98f8(temp_r4, func_020c9bb4(arg0), 0x1000, arg0);
}
