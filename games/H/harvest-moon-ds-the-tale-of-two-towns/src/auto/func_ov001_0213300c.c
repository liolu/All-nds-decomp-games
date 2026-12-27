/* compiler: dsi/1.2 */
#include "m2c.h"

s8 func_ov001_02131bf0();                           /* extern */
void *func_ov001_0213256c();                        /* extern */

void func_ov001_0213300c(void) {
    s32 var_r6;
    void *temp_r0;
    void *temp_r4;

    var_r6 = 0;
    do {
        M2C_FIELD((func_ov001_0213256c() + (var_r6 * 8)), s8 *, 0x20) = -1;
        temp_r0                                                       = func_ov001_0213256c() + (var_r6 * 8);
        var_r6 += 1;
        M2C_FIELD(temp_r0, s32 *, 0x24) = 0;
    } while (var_r6 < 4);
    temp_r4                                       = func_ov001_0213256c();
    M2C_FIELD(temp_r4, s8 *, 0x20)                = func_ov001_02131bf0();
    M2C_FIELD(func_ov001_0213256c(), s32 *, 0x24) = 1;
}
