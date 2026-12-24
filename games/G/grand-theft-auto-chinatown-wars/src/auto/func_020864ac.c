/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02086560();
s32 func_020863ec();
extern M2C_UNK data_02155738;

s32 func_020864ac(void *arg0) {
    s32 var_r5;
    u8 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u8 *, 0x2E);
    if ((M2C_FIELD(arg0, u8 *, 0x2F) == temp_r1) || (func_02086560((s32) arg0, (s32) temp_r1) != 0)) {
        return 1;
    }
    var_r5 = M2C_FIELD(arg0, u8 *, 0x2F) * 2;
    if (func_020863ec((s32) arg0) == 0) {
        var_r5 += 1;
    }
    M2C_FIELD(arg0, u8 *, 0x2F) = (u8) * ((M2C_UNK *) ((s8 *) &data_02155738 + (var_r5 * 4)));
    return 0;
}
