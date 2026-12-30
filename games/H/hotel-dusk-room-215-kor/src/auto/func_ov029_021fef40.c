#include "m2c.h"

s32 func_020097c8();
extern M2C_UNK data_020fdc9a;

void func_ov029_021fef40(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp0[4];

    (*(s32 *) sp0)            = (arg2 + 4) * 8;
    M2C_FIELD(sp0, s32 *, 4)  = (arg1 + 1) * 8;
    M2C_FIELD(sp0, s32 *, 12) = (arg1 + 6) * 8;
    M2C_FIELD(sp0, s32 *, 8)  = (arg2 + 5) * 8;
    func_020097c8((s32) &data_020fdc9a, (s32) sp0);
}
