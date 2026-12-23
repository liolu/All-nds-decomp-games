/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02015d3c();                 /* extern */
extern M2C_UNK data_020fae50;

void func_02015cfc(s32 arg0, s32 arg1) {
    s32 var_r4;
    s32 var_r5;
    u16 temp_r0;

    var_r5  = arg0;
    var_r4  = var_r5 + arg1;
    temp_r0 = M2C_FIELD(M2C_FIELD(&data_020fae50, void **, 0), u16 *, 6);
    if (var_r4 > (s32) temp_r0) {
        var_r4 = (s32) temp_r0;
    }
    *(s32 *) 0x04000500 = M2C_FIELD(&data_020fae50, s32 *, 8);
    if (var_r5 < var_r4) {
        do {
            func_02015d3c(M2C_FIELD(&data_020fae50, void **, 0), var_r5);
            var_r5 += 1;
        } while (var_r5 < var_r4);
    }
    *(s32 *) 0x04000504 = 0;
}
