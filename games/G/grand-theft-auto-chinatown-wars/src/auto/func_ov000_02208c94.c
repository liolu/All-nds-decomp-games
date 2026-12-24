/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020c111c();
s32 func_020b3954();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ebff0;

s32 func_ov000_02208c94(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 4);
    if ((temp_r1 == 0) || (func_020c111c((s32) &data_021ebfe9, temp_r1) != 0)) {
        return M2C_FIELD((arg0 + (func_020b3954((s32) &data_021ebff0, M2C_FIELD(arg0, s32 *, 0)) * 4)), s32 *, 0x3C);
    }
    return -1;
}
