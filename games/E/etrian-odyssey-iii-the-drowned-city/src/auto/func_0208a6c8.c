/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02076f74();                         /* extern */
s32 func_020c73fc();                             /* extern */

s32 func_0208a6c8(void) {
    s16 var_r4;
    s32 temp_r0;
    s32 var_r5;

    var_r5 = 0;
    var_r4 = 0x800;
    do {
        temp_r0 = func_020c73fc(var_r4);
        var_r4 += 1;
        var_r5 += temp_r0;
    } while ((s32) var_r4 < 0x880);
    func_02076f74(var_r5);
    return 1;
}
