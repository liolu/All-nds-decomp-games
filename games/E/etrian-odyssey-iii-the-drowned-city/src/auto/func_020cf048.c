/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_0201c680();                           /* extern */
M2C_UNK func_0201d1d0(); /* extern */

void func_020cf048(void *arg0) {
    s32 temp_r0;
    s32 var_r4;
    s32 var_r5;
    void *temp_r0_2;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x60);
    var_r5  = M2C_FIELD(arg0, s32 *, 0x6C);
    var_r4  = 0;
    if ((temp_r0 > 0) && (temp_r0 > 0)) {
        do {
            temp_r0_2 = func_0201c680(var_r5);
            if ((temp_r0_2 != NULL) && (M2C_FIELD(temp_r0_2, u8 *, 0x109) != 0)) {
                func_0201d1d0(M2C_FIELD((arg0 + (var_r4 * 4)), s32 *, 4), -1, 0, 0, temp_r0_2 + 0x8C);
            }
            var_r4 += 1;
            var_r5 += 1;
        } while (var_r4 < (s32) M2C_FIELD(arg0, s32 *, 0x60));
    }
}
