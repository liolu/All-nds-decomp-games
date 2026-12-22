/* compiler: dsi/1.6sp1 */
#include "m2c.h"

void *func_0201be4c();                            /* extern */
s32 func_0201c0ec();                              /* extern */
void *func_020925bc();                              /* extern */

s32 func_0209d4f0(void) {
    s32 temp_r0_2;
    s32 var_r3;
    s32 var_r5;
    void *temp_r0;
    void *temp_r4;

    temp_r0   = func_020925bc();
    temp_r4   = func_0201be4c(M2C_FIELD(temp_r0, u8 *, 0x5C));
    var_r5    = 0;
    temp_r0_2 = func_0201c0ec(M2C_FIELD(temp_r0, u8 *, 0x5C));
    var_r3    = 0;
    if (temp_r0_2 > 0) {
    loop_2:
        if (M2C_FIELD(((var_r3 * 0x22) + M2C_FIELD(temp_r4, s32 *, 4)), u8 *, 0x20) == 0x3F) {
            var_r5 = 1;
        } else {
            var_r3 += 1;
            if (var_r3 < temp_r0_2) {
                goto loop_2;
            }
        }
    }
    return var_r5;
}
