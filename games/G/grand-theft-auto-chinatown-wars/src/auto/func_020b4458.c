/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02011fcc();
extern M2C_UNK data_021818e4;

void func_020b4458(s32 arg0, s32 arg1, void *arg2) {
    s32 sp0[3];

    (*(s32 *) sp0)           = M2C_FIELD(arg2, s32 *, 0);
    M2C_FIELD(sp0, s32 *, 4) = M2C_FIELD(arg2, s32 *, 4);
    M2C_FIELD(sp0, s32 *, 8) = M2C_FIELD(arg2, s32 *, 8);
    func_02011fcc((s32) &data_021818e4, arg1, (s32) sp0);
}
