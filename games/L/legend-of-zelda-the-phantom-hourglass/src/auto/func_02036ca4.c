/* compiler: dsi/1.1 */
#include "m2c.h"

void func_02036ca4(s32 arg0, M2C_UNK arg1) {
    s32 var_r4;
    void **temp_r0;

    var_r4 = 0;
    do {
        temp_r0 = M2C_FIELD((arg0 + (var_r4 * 4)), void ***, 0x28);
        if (temp_r0 != NULL) {
            M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, M2C_UNK), 0x3C)(temp_r0, arg1);
        }
        var_r4 += 1;
    } while (var_r4 < 6);
}
