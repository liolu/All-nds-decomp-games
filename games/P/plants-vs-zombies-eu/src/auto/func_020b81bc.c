/* compiler: dsi/1.1 */
#include "m2c.h"

extern s32 data_02109f0c;

void func_020b81bc(void) {
    u32 var_r5;
    void *temp_r0;

    var_r5 = 0;
    do {
        temp_r0 = data_02109f0c + (var_r5 * 4);
        M2C_FIELD(temp_r0, M2C_UNK(**)(s32), 0x2D68)(M2C_FIELD(temp_r0, s32 *, 0x2D58));
        var_r5 += 1;
    } while (var_r5 < 4U);
}
