/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_0207409c(s32 arg0, s32 arg1) {
    s32 var_r4;
    void **temp_r0;

    var_r4 = 0;
    do {
        temp_r0 = M2C_FIELD((arg0 + (var_r4 * 4)), void ***, 0xE8);
        if (temp_r0 != NULL) {
            M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32), 0x6C)(temp_r0, arg1);
        }
        var_r4 += 1;
    } while (var_r4 < 5);
    return 0;
}
