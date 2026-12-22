/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0201bd7c();                                /* extern */
s32 func_0203a32c();                         /* extern */
extern s32 data_0215e244;

void func_0201be3c(void) {
    s32 var_r0;

    var_r0 = func_0203a32c(0x10);
    if (var_r0 != 0) {
        var_r0 = func_0201bd7c();
    }
    data_0215e244 = var_r0;
}
