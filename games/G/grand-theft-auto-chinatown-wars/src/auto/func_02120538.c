/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0213509c();
s32 func_02120510();
extern M2C_UNK data_0216f40c;
extern M2C_UNK data_021f2bd4;

void func_02120538(M2C_UNK *arg0, s32 arg1) {
    s32 sp4[16];
    M2C_UNK *var_r0;

    var_r0 = arg0;
    if (var_r0 == NULL) {
        func_0213509c((s32) sp4, 0x40, (s32) &data_0216f40c, (s32) &data_021f2bd4, /* extra? */ arg1);
        var_r0 = sp4;
    }
    func_02120510((s32) var_r0);
}
