/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_020040d4();                         /* extern */
s32 func_020040e8();                         /* extern */
M2C_UNK func_02004294();                /* extern */
s32 func_020042ec();               /* extern */
M2C_UNK func_020043f4();                /* extern */
s32 func_02004424();      /* extern */
s32 func_020044cc();               /* extern */
s32 func_0200456c();                    /* extern */
M2C_UNK func_020290fc();           /* extern */

void func_0202b518(M2C_UNK arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r4;
    s32 temp_r4_2;

    temp_r4 = func_020040e8();
    func_02004294(arg0, func_02004424(arg0, temp_r4, func_020040d4(arg0), 0x200));
    temp_r4_2 = func_020040e8(arg0);
    temp_r0   = func_020044cc(arg0, temp_r4_2, func_020040d4(arg0));
    func_020043f4(arg0, temp_r0);
    temp_r0_2 = func_0200456c(arg0, temp_r0);
    func_020290fc(func_020042ec(arg0, temp_r0, temp_r0_2), temp_r0_2, 1);
}
