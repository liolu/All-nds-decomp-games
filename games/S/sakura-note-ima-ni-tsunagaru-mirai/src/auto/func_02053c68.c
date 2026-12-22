/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02053a7c();  /* extern */

void func_02053c68(void *arg0) {
    s32 var_r4;
    u16 temp_r1;
    void *temp_r0;

    if ((s32) M2C_FIELD(arg0, s32 *, 0x3224) <= 0) {
        return;
    }
    var_r4 = 0;
    do {
        temp_r0 = arg0 + (var_r4 * 8);
        temp_r1 = M2C_FIELD(temp_r0, u16 *, 0x322E);
        if (temp_r1 != 0) {
            func_02053a7c(arg0, M2C_FIELD(temp_r0, u16 *, 0x3228), M2C_FIELD(temp_r0, u16 *, 0x322A),
                          M2C_FIELD(temp_r0, u16 *, 0x322C), (s32) temp_r1);
        }
        var_r4 += 1;
    } while (var_r4 < 0x20);
}
