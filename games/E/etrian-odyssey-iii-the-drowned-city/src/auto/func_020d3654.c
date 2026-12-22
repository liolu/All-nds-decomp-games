/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_020d01e4();                    /* extern */
M2C_UNK func_020d023c();                         /* extern */
s16 *func_020d348c();                               /* extern */

void func_020d3654(void) {
    s16 *temp_r0;
    s32 var_r5;

    temp_r0 = func_020d348c();
    func_020d023c(*temp_r0);
    var_r5 = 0;
    if ((s32) *temp_r0 <= 0) {
        return;
    }
    do {
        func_020d01e4(M2C_FIELD(&temp_r0[var_r5], s16 *, 2), var_r5);
        var_r5 += 1;
    } while (var_r5 < (s32) *temp_r0);
}
