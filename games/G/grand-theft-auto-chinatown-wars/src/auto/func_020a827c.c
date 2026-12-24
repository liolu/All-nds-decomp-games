/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02065a60();
extern M2C_UNK data_021e1244;

void func_020a827c(s32 arg0, void *arg1) {
    s32 sp0[3];

    (*(s32 *) sp0)           = M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(sp0, s32 *, 4) = M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(sp0, s32 *, 8) = M2C_FIELD(arg1, s32 *, 8);
    func_02065a60((s32) &data_021e1244, (s32) sp0);
}
