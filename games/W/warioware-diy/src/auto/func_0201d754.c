/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_02002840();                             /* extern */
s32 func_0201d5a0();                                /* extern */
extern s32 data_021a2b34;

s32 func_0201d754(void) {
    s32 var_r0;

    if (data_021a2b34 == 0) {
        var_r0 = func_02002840(0x23D4);
        if (var_r0 != 0) {
            var_r0 = func_0201d5a0();
        }
        data_021a2b34 = var_r0;
    }
    return data_021a2b34;
}
