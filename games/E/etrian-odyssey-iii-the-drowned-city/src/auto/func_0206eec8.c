/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_020060d8();       /* extern */
M2C_UNK func_0200616c();           /* extern */
s32 func_0206ef08();                         /* extern */
s32 func_020a1224();                         /* extern */

void func_0206eec8(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;
    s32 temp_r5;

    temp_r5 = func_020a1224(arg1);
    temp_r0 = func_0206ef08(arg0);
    func_020060d8(temp_r0, 0, 0x14);
    func_0200616c(temp_r5 + 0xA8, temp_r0, 0x12);
}
