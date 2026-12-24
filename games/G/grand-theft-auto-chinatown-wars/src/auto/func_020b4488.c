/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02012184();
extern M2C_UNK data_021818e4;

void func_020b4488(s32 arg0, void *arg1, s32 arg2, s32 arg3) {
    s32 sp0[3];

    (*(s32 *) sp0)           = M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(sp0, s32 *, 4) = M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(sp0, s32 *, 8) = M2C_FIELD(arg1, s32 *, 8);
    func_02012184((s32) &data_021818e4, (s32) sp0, arg2, arg3);
}
