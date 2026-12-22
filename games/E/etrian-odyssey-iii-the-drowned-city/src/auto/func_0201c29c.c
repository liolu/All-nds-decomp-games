/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_020060d8();         /* extern */
s16 *func_0201c230();                            /* extern */
M2C_UNK func_0209ef30();                     /* extern */

void func_0201c29c(void) {
    s16 *temp_r0;
    s32 var_r6;

    func_0209ef30(1);
    var_r6 = 0;
    do {
        temp_r0 = func_0201c230(var_r6);
        *temp_r0 -= 1;
        if ((s32) *temp_r0 <= 0) {
            func_020060d8(temp_r0, 0, 0xC);
        }
        var_r6 += 1;
    } while (var_r6 < 5);
}
