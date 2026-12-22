/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_02002840();                         /* extern */
s32 func_020262ec();                                /* extern */
extern s32 data_021a2b38;

s32 func_02026318(void) {
    s32 var_r0;

    if (data_021a2b38 == 0) {
        var_r0 = func_02002840(4);
        if (var_r0 != 0) {
            var_r0 = func_020262ec();
        }
        data_021a2b38 = var_r0;
    }
    return data_021a2b38;
}
