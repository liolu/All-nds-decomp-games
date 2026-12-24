/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0201f2f8();
extern M2C_UNK data_027e028c;

void func_020c19dc(s32 arg0, void *arg1, void *arg2) {
    s32 spC[3];
    s32 sp0[3];

    (*(s32 *) sp0)           = M2C_FIELD(arg2, s32 *, 0);
    M2C_FIELD(sp0, s32 *, 4) = M2C_FIELD(arg2, s32 *, 4);
    M2C_FIELD(sp0, s32 *, 8) = M2C_FIELD(arg2, s32 *, 8);
    (*(s32 *) spC)           = M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(spC, s32 *, 4) = M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(spC, s32 *, 8) = M2C_FIELD(arg1, s32 *, 8);
    func_0201f2f8((s32) &data_027e028c, (s32) spC, (s32) sp0);
}
