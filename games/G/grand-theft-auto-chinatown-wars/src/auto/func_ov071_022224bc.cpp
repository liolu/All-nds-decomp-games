/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_020a3818(...);           
M2C_UNK func_020a6d30(...); 
M2C_UNK func_020a7564(...);           
extern M2C_UNK data_ov071_02226098;

void func_ov071_022224bc(s8 *arg0) {
    s32 spC[3];
    s32 sp0[3];
    s32 var_r3;

    var_r3 = (s32) (M2C_FIELD(arg0, s32 *, 0x4C) - 1);
    if (var_r3 < 0) {
        var_r3 = (s32) (0);
    }
    func_020a3818(spC, (M2C_UNK *)((s8 *)&data_ov071_02226098 + (0xC * var_r3)));
    func_020a6d30(arg0 + 0x24, spC, 1, 1);
    func_020a3818(sp0, (M2C_UNK *)((s8 *)&data_ov071_02226098 + (0xC * M2C_FIELD(arg0, s32 *, 0x4C))));
    func_020a7564(arg0 + 0x24, sp0);
}
}
