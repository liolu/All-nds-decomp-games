/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02034aac();         /* extern */
s32 func_02034c10();                       /* extern */
M2C_UNK func_020366dc();               /* extern */
M2C_UNK func_020f7b24(); /* extern */
M2C_UNK func_020f7ce4();             /* extern */

void func_020f7ad4(s32 *arg0, s16 arg1) {
    M2C_UNK sp8;
    M2C_UNK sp4;
    s32 sp0;
    s32 temp_r6;

    func_02034aac(&sp8, *arg0, arg1);
    temp_r6 = *arg0 + 8;
    func_020366dc(temp_r6, arg1, func_02034c10(&sp8));
    func_020f7ce4(arg0, arg1, 0);
    sp0                       = 0;
    M2C_FIELD(&sp0, s16 *, 4) = arg1;
    M2C_FIELD(&sp0, s16 *, 6) = 1;
    func_020f7b24(arg0, &sp4, 0, &sp0);
}
