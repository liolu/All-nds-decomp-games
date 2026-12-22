/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0200c748();                         /* extern */
extern void *data_020a7e8c;

void func_0200ea8c(void) {
    s32 var_r6;

    var_r6 = 0;
    do {
        func_0200c748((var_r6 * 6) + M2C_FIELD(data_020a7e8c, s32 *, 0x258));
        var_r6 += 1;
    } while (var_r6 < 0x32);
}
