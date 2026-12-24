/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff80e0();             /* extern */
M2C_UNK func_020b73c4();          /* extern */
extern M2C_UNK data_021e277c;
extern M2C_UNK data_021ec8b0;

void func_020aae34(s32 arg0, void *arg1, s32 arg2, s32 arg3) {
    s32 sp0[2];
    void *temp_r3;

    if (arg3 != 0) {
        M2C_FIELD(&data_021e277c, s8 *, 0x1E) = 1;
    }
    temp_r3                      = M2C_FIELD(arg1, void **, 0);
    (*(s32 *) sp0)               = temp_r3;
    M2C_FIELD(temp_r3, s32 *, 4) = (s32) (M2C_FIELD(temp_r3, s32 *, 4) + 1);
    M2C_FIELD(sp0, s32 *, 4)     = M2C_FIELD(arg1, s32 *, 4);
    func_020b73c4(&data_021ec8b0, sp0, arg2);
    func_01ff80e0((*(s32 *) sp0), sp0);
}
