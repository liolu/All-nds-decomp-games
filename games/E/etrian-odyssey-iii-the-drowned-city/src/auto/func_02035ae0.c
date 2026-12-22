/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02030948();                            /* extern */
s32 *func_02035a38();                               /* extern */

void func_02035ae0(void) {
    s32 *temp_r0;
    s32 var_r1;

    temp_r0 = func_02035a38();
    var_r1  = 1;
    if (*temp_r0 == 0) {
        var_r1 = 0;
    }
    if (var_r1 == 0) {
        return;
    }
    func_02030948();
    *temp_r0 = 0;
}
