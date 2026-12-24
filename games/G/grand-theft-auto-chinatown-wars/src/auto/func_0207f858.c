/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02028e28();           /* extern */
s32 func_020294e0();                                /* extern */
extern M2C_UNK data_021e0cf4;

s32 func_0207f858(void *arg0, void *arg1) {
    s32 var_r4;

    var_r4 = M2C_FIELD(arg0, s32 *, 4);
    if (var_r4 == 6) {
        func_02028e28(&data_021e0cf4, M2C_FIELD(arg1, u8 *, 0x204), M2C_FIELD(arg1, u8 *, 0x205));
        if (func_020294e0() == 0) {
            var_r4 = 2;
        }
    }
    return var_r4;
}
