/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0206f568(void *arg0) {
    u32 var_r4;
    void **temp_r0;
    void *var_r5;

    var_r5 = arg0;
    var_r4 = 0;
    do {
        temp_r0 = M2C_FIELD(var_r5, void ***, 0xF4);
        if (temp_r0 != NULL) {
            M2C_FIELD(*temp_r0, M2C_UNK (**)(void **, s32, s32), 0x24)(temp_r0, 1, 1);
        }
        var_r4 += 1;
        var_r5 += 0xC;
    } while (var_r4 < 8U);
}
