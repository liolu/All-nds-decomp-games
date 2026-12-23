/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02072f68();                      /* extern */
u8 func_020749c4();                           /* extern */

u8 func_02072f7c(void *arg0) {
    s32 temp_r1;
    u8 *temp_r1_2;
    u8 var_r4;
    void *temp_r2;
    void *temp_r2_2;

    temp_r2                      = M2C_FIELD(arg0, void **, 4);
    temp_r1                      = M2C_FIELD(temp_r2, s32 *, 0);
    M2C_FIELD(temp_r2, s32 *, 0) = (s32) (temp_r1 - 1);
    if (temp_r1 != 0) {
        temp_r2_2                      = M2C_FIELD(arg0, void **, 4);
        temp_r1_2                      = M2C_FIELD(temp_r2_2, u8 **, 4);
        M2C_FIELD(temp_r2_2, u8 **, 4) = (u8 *) (temp_r1_2 + 1);
        var_r4                         = *temp_r1_2;
    } else {
        var_r4 = func_020749c4(M2C_FIELD(arg0, void **, 4));
    }
    if (var_r4 == -1U) {
        func_02072f68(arg0);
    }
    return var_r4;
}
