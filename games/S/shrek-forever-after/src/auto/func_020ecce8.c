/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_020ebaa0();                                /* extern */
extern M2C_UNK data_0214d8f0;

s32 func_020ecce8(void) {
    s32 var_r1;

    if (M2C_FIELD(&data_0214d8f0, s32 *, 4) == 0) {
        if ((func_020ebaa0() != 1) || (var_r1 = 1, ((*(u8 *) 0x02FFE1BF & 1) != 1))) {
            var_r1 = 0;
        }
        M2C_FIELD(&data_0214d8f0, s32 *, 0) = var_r1;
    }
    M2C_FIELD(&data_0214d8f0, s32 *, 4) = 1;
    return M2C_FIELD(&data_0214d8f0, s32 *, 0);
}
