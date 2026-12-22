/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02012000();                                /* extern */
s32 func_0203a32c();                         /* extern */
extern s32 data_0215df38;

void func_02012130(void) {
    s32 var_r0;

    var_r0 = func_0203a32c(0x20);
    if (var_r0 != 0) {
        var_r0 = func_02012000();
    }
    data_0215df38 = var_r0;
}
