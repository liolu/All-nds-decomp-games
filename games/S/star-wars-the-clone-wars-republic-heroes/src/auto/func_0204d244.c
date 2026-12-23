/* compiler: 2.0/sp1p5 -O2,p -thumb */
#include "m2c.h"

M2C_UNK func_0204d2b8();                         /* extern */
M2C_UNK func_020551ec();            /* extern */
M2C_UNK func_020590a4();              /* extern */
extern M2C_UNK data_020aab4c;

s32 func_0204d244(s32 arg0) {
    s32 sp0;
    void *var_r5;

    sp0    = arg0;
    var_r5 = arg0 + 0x5CC;
    do {
        M2C_FIELD(var_r5, s32 *, 0) = (s32) (M2C_FIELD(var_r5, s32 *, 0) & ~1);
        M2C_FIELD(var_r5, s32 *, 4) = 0;
        M2C_FIELD(var_r5, s32 *, 8) = 0;
        M2C_FIELD(var_r5, s32 *, 0) = (s32) (1 & M2C_FIELD(var_r5, s32 *, 0));
        func_020551ec(var_r5 + 0xC, 0, 8);
        var_r5 += 0x14;
    } while ((u32) var_r5 < (u32) (arg0 + 0x4064));
    func_0204d2b8(sp0);
    func_020590a4(sp0 + 0x4068, &data_020aab4c);
    return sp0;
}
