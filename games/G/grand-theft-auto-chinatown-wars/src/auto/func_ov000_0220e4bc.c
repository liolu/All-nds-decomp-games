/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020b3d30();
void func_020af1d4();
extern M2C_UNK data_021ebff0;

void func_ov000_0220e4bc(s32 arg0) {
    s32 sp0;
    s32 var_r5;

    var_r5 = 0;
    sp0    = arg0;
    do {
        func_020b3d30((s32) &data_021ebff0, var_r5, 0);
        func_020af1d4(arg0 + 0x1C, var_r5);
        var_r5 += 1;
    } while (var_r5 < 0x64);
    M2C_FIELD(sp0, s32 *, 0x50) = 0;
}
