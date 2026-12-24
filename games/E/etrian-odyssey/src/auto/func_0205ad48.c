#include "m2c.h"

M2C_UNK func_0201dc20();                            /* extern */
void *func_0205ca34(s32);                           /* extern */
s32 *func_020adf84(s32);                            /* extern */

s32 func_0205ad48(void) {
    s32 var_r6;
    void *temp_r0;

    var_r6 = 0;
loop_1:
    if ((s32) *func_020adf84(var_r6) >= 0) {
        if (var_r6 < 6) {
            temp_r0 = func_0205ca34(var_r6);
            if (M2C_FIELD(temp_r0, s32 *, 0) != 0) {
                func_0201dc20();
                M2C_FIELD(temp_r0, s32 *, 0) = 0;
            }
            if (M2C_FIELD(temp_r0, s32 *, 0xC) != 0) {
                func_0201dc20();
                M2C_FIELD(temp_r0, s32 *, 0xC) = 0;
            }
            goto block_7;
        }
    } else {
    block_7:
        var_r6 += 1;
        if (var_r6 < 8) {
            goto loop_1;
        }
    }
    return 1;
}
