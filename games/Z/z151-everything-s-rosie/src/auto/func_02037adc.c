/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02020c38();                         /* extern */
s32 func_02037aa0();                                /* extern */
extern s32 data_0207c29c;

s32 func_02037adc(void) {
    s32 var_r0;

    if (data_0207c29c == 0) {
        var_r0 = func_02020c38(0x10);
        if (var_r0 != 0) {
            var_r0 = func_02037aa0();
        }
        data_0207c29c = var_r0;
    }
    return data_0207c29c;
}
