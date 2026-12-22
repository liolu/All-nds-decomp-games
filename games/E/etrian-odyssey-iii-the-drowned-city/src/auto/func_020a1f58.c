/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02085140();                         /* extern */

void func_020a1f58(void) {
    s32 var_r4;

    var_r4 = 0;
    do {
        func_02085140((s16) (var_r4 + 0x1000));
        func_02085140((s16) (var_r4 + 0x1080));
        var_r4 += 1;
    } while (var_r4 < 0x80);
}
