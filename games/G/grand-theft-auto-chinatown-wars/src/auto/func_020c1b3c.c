/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020fc840();
extern M2C_UNK data_021f1f1c;

void func_020c1b3c(s32 arg0, void *arg1) {
    s32 sp0[3];

    (*(s32 *) sp0)           = M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(sp0, s32 *, 4) = M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(sp0, s32 *, 8) = M2C_FIELD(arg1, s32 *, 8);
    func_020fc840((s32) &data_021f1f1c, (s32) sp0);
}
