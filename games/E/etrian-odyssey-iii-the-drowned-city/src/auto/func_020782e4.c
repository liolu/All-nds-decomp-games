/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02031788();                    /* extern */
void *func_02077ff0();                              /* extern */
M2C_UNK func_02078220();                            /* extern */

void func_020782e4(void) {
    u8 var_r4;
    void *temp_r5;

    temp_r5 = func_02077ff0();
    func_02078220();
    if (!(M2C_FIELD(temp_r5, s32 *, 0) & 2)) {
        return;
    }
    func_02031788(M2C_FIELD(temp_r5, s32 *, 4), M2C_FIELD(temp_r5, s32 *, 8));
    var_r4 = 0;
    do {
        func_02031788(M2C_FIELD(temp_r5, s32 *, 4), M2C_FIELD((temp_r5 + (var_r4 * 4)), s32 *, 0xC));
        var_r4 += 1;
    } while ((u32) var_r4 < 5U);
    M2C_FIELD(temp_r5, s32 *, 0) = (s32) (M2C_FIELD(temp_r5, s32 *, 0) & ~3);
}
