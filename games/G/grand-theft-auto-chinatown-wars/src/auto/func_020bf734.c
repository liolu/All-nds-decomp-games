/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020bf754();
extern M2C_UNK data_ov000_0221afc8;

void func_020bf734(s32 arg0, s32 arg1, void *arg2) {
    s32 sp0[3];

    (*(s32 *) sp0)           = M2C_FIELD(arg2, s32 *, 0);
    M2C_FIELD(sp0, s32 *, 4) = M2C_FIELD(arg2, s32 *, 4);
    M2C_FIELD(sp0, s32 *, 8) = M2C_FIELD(arg2, s32 *, 8);
    func_020bf754(arg0, (s32) &data_ov000_0221afc8, (s32) sp0);
}
