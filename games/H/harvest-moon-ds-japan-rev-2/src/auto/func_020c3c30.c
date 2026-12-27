/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020c3c74();  /* extern */
s32 func_020c3e60();                         /* extern */
s32 func_020c3f60();                                /* extern */
M2C_UNK func_02143c80();           /* extern */

void func_020c3c30(M2C_UNK arg0) {
    s32 temp_r0;
    s32 temp_r5;

    temp_r5 = func_020c3f60();
    temp_r0 = func_020c3e60(arg0);
    func_02143c80(temp_r0, temp_r5, 0x80);
    func_020c3c74(temp_r0 + 0x80, temp_r5 + 0x80, 0x180, arg0);
}
