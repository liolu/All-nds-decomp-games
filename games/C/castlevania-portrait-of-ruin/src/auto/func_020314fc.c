/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020079a0();                    /* extern */
s32 func_0200ce08();                                /* extern */
M2C_UNK func_02011c74();  /* extern */
s32 func_02011c84();                                /* extern */
s32 func_02011e2c();                    /* extern */
M2C_UNK func_0201bb34();                /* extern */
s32 func_0201bb58();                         /* extern */
s32 func_020309e4();       /* extern */
M2C_UNK func_02030a50();       /* extern */
M2C_UNK func_02030e34();       /* extern */

void func_020314fc(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r4;
    s32 var_r0;

    func_0201bb58();
    temp_r0 = func_0200ce08();
    if (temp_r0 & 0xF) {
        var_r0 = (temp_r0 & ~0xF) + 0x10;
    } else {
        var_r0 = temp_r0 & ~0xF;
    }
    temp_r4 = func_02011e2c(var_r0, 1);
    func_020079a0(func_0201bb58(arg0), temp_r4);
    func_0201bb34(arg0, temp_r4);
    func_02030e34(0, temp_r4, arg0);
    func_02011c74(func_02011c84(), arg1, arg0, temp_r4);
    temp_r0_2 = func_020309e4(arg2, arg3, arg0);
    if (temp_r0_2 < 0) {
        return;
    }
    func_02030a50(temp_r0_2, arg2, arg3);
}
