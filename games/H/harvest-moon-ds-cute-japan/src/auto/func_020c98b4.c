/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020c98f8();  /* extern */
s32 func_020c9ae4();                         /* extern */
s32 func_020c9be4();                                /* extern */
M2C_UNK func_0214d464();           /* extern */

void func_020c98b4(M2C_UNK arg0) {
    s32 temp_r0;
    s32 temp_r5;

    temp_r5 = func_020c9be4();
    temp_r0 = func_020c9ae4(arg0);
    func_0214d464(temp_r0, temp_r5, 0x80);
    func_020c98f8(temp_r0 + 0x80, temp_r5 + 0x80, 0x180, arg0);
}
