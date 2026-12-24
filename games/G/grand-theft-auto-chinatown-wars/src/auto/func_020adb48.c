/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff80e0();             /* extern */
s32 func_020a74b4();                                /* extern */
M2C_UNK func_020adb70();                /* extern */

void func_020adb48(s32 arg0, void *arg1) {
    s32 sp0[2];
    void *temp_r3;

    temp_r3                      = M2C_FIELD(arg1, void **, 0);
    (*(s32 *) sp0)               = temp_r3;
    M2C_FIELD(temp_r3, s32 *, 4) = (s32) (M2C_FIELD(temp_r3, s32 *, 4) + 1);
    M2C_FIELD(sp0, s32 *, 4)     = M2C_FIELD(arg1, s32 *, 4);
    func_020adb70(func_020a74b4(arg0), sp0);
    func_01ff80e0((*(s32 *) sp0), sp0);
}
