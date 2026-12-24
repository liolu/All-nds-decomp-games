/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

void func_0201f370();
s32 func_020270e8();
s32 func_0201fea0();
extern s32 data_02085204;

s32 func_0201f3b8(s32 arg0) {
    s32 var_r0;

    func_0201f370(arg0 + 4);
    data_02085204 = arg0;
    var_r0        = func_020270e8(0x2C);
    if (var_r0 != 0) {
        var_r0 = func_0201fea0(var_r0, 0, 0);
    }
    *(M2C_UNK *) arg0 = var_r0;
    return arg0;
}
