/* compiler: dsi/1.1p1 */
#include "m2c.h"

void func_0201039c(s32 arg0, M2C_UNK arg1) {
    u32 var_r4;
    void **temp_r0;

    var_r4 = 0;
    do {
        temp_r0 = M2C_FIELD((arg0 + (var_r4 * 8)), void ***, 0x50);
        if (temp_r0 != NULL) {
            M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, M2C_UNK), 0x1C)(temp_r0, arg1);
        }
        var_r4 += 1;
    } while (var_r4 < 0x20U);
}
