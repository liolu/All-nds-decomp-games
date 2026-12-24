/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff80e0();             /* extern */
M2C_UNK func_020532e4(); /* extern */
extern M2C_UNK data_021e1a3c;

void func_020abb50(s32 arg0, s32 *arg1, s32 *arg2, void *arg3) {
    s32 spC[1];
    s32 sp8[1];
    void *temp_r4;
    s32 sp0[2];

    temp_r4                      = M2C_FIELD(arg3, void **, 0);
    (*(s32 *) sp0)               = temp_r4;
    M2C_FIELD(temp_r4, s32 *, 4) = (s32) (M2C_FIELD(temp_r4, s32 *, 4) + 1);
    M2C_FIELD(sp0, s32 *, 4)     = M2C_FIELD(arg3, s32 *, 4);
    (*(s32 *) sp8)               = *arg2;
    (*(s32 *) spC)               = *arg1;
    func_020532e4(&data_021e1a3c, spC, sp8, sp0);
    func_01ff80e0((*(s32 *) sp0), sp0);
}
