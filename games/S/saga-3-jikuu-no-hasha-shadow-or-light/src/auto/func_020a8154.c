/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_020a80dc();                                /* extern */

s32 func_020a8154(void *arg0, s32 arg1) {
    s32 var_r1;
    void **temp_r0;
    void **temp_r0_2;

    if ((arg1 != 0) && (func_020a80dc() != 0)) {
        var_r1 = 1;
        if (arg1 == 0) {
            var_r1 = 0;
        }
        temp_r0 = M2C_FIELD(arg0, void ***, 0x128);
        M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32), 0x6C)(temp_r0, var_r1);
        temp_r0_2 = M2C_FIELD(arg0, void ***, 0x128);
        M2C_FIELD(*temp_r0_2, M2C_UNK(**)(void **, s32), 0xB0)(temp_r0_2, arg1);
        return 1;
    }
    return 0;
}
