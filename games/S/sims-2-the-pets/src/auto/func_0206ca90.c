/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0206ba4c();                      /* extern */

void func_0206ca90(void *arg0) {
    s32 var_r5;
    void *var_r4;

    if (M2C_FIELD(arg0, s32 *, 0x58) != 0) {
        return;
    }
    var_r4 = arg0 + 0x20;
    var_r5 = 0;
    do {
        func_0206ba4c(var_r4);
        var_r5 += 1;
        var_r4 += 8;
    } while (var_r5 < 7);
}
