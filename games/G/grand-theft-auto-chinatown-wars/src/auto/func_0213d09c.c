/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_021366d4();
s32 func_021366e8();
extern M2C_UNK data_021fbec0;

u16 func_0213d09c(s32 arg0) {
    M2C_UNK *var_r1;
    s32 temp_r0;
    s32 var_r4;

    temp_r0 = func_021366d4(arg0);
    var_r1  = &data_021fbec0;
    if (M2C_FIELD(&data_021fbec0, void **, 4) != NULL) {
        var_r1 = (M2C_UNK *) 0x14C;
        var_r4 = M2C_FIELD(M2C_FIELD(&data_021fbec0, void **, 4), s32 *, 0x14C);
    } else {
        var_r4 = 0;
    }
    func_021366e8(temp_r0, (s32) var_r1);
    return (u16) var_r4;
}
