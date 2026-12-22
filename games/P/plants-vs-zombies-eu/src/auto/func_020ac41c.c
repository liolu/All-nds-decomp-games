/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_020ab478();                 /* extern */

void func_020ac41c(void *arg0, s8 arg1) {
    M2C_UNK var_r1;
    M2C_UNK var_r6;
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r0_3;

    if ((M2C_FIELD(arg0, u8 *, 0x19C) != 0) || (func_020ab478(arg0, 1) != 0) || (arg1 == 0)) {
        var_r6                                                 = 1;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x158), s8 *, 0x61) = arg1;
        temp_r0                                                = M2C_FIELD(arg0, void **, 0x158);
        if (arg1 != 0) {
            var_r6 = 0;
        }
        M2C_FIELD(M2C_FIELD(temp_r0, void **, 0), M2C_UNK(**)(void *, M2C_UNK), 0x9C)(temp_r0, var_r6);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x154), s8 *, 0x61) = arg1;
        temp_r0_2                                              = M2C_FIELD(arg0, void **, 0x154);
        M2C_FIELD(M2C_FIELD(temp_r0_2, void **, 0), M2C_UNK(**)(void *, M2C_UNK), 0x9C)(temp_r0_2, var_r6);
    }
    var_r1                                                 = 1;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x150), s8 *, 0x61) = arg1;
    temp_r0_3                                              = M2C_FIELD(arg0, void **, 0x150);
    if (arg1 != 0) {
        var_r1 = 0;
    }
    M2C_FIELD(M2C_FIELD(temp_r0_3, void **, 0), M2C_UNK(**)(void *, M2C_UNK), 0x9C)(temp_r0_3, var_r1);
}
