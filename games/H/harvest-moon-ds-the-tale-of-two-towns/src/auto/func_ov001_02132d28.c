/* compiler: dsi/1.2 */
#include "m2c.h"

s8 *func_ov001_0213256c();                          /* extern */

void func_ov001_02132d28(void) {
    s32 var_r6;
    void *temp_r0;

    var_r6 = 0;
    do {
        *(func_ov001_0213256c() + (var_r6 * 8)) = -1;
        temp_r0                                 = func_ov001_0213256c() + (var_r6 * 8);
        var_r6 += 1;
        M2C_FIELD(temp_r0, s32 *, 4) = 0;
    } while (var_r6 < 4);
    *func_ov001_0213256c()                     = 0;
    M2C_FIELD(func_ov001_0213256c(), s32 *, 4) = 1;
}
