/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff80e0();             /* extern */
M2C_UNK func_020ae36c();          /* extern */
extern M2C_UNK data_021e1a3c;

void func_020ae340(s32 arg0, void *arg1) {
    s32 sp0[2];
    void *temp_r2;

    temp_r2                      = M2C_FIELD(arg1, void **, 0);
    (*(s32 *) sp0)               = temp_r2;
    M2C_FIELD(temp_r2, s32 *, 4) = (s32) (M2C_FIELD(temp_r2, s32 *, 4) + 1);
    M2C_FIELD(sp0, s32 *, 4)     = M2C_FIELD(arg1, s32 *, 4);
    func_020ae36c(&data_021e1a3c, sp0);
    func_01ff80e0((*(s32 *) sp0), sp0);
}
