/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020d3218();                    /* extern */
s32 func_020deee8();                         /* extern */
extern s32 data_0213fa80;
extern s32 data_0213fa84;

void func_020d32f4(void) {
    s32 var_r0;
    s32 var_r0_2;

    var_r0 = func_020deee8(0x11C);
    if (var_r0 != 0) {
        var_r0 = func_020d3218(var_r0, 1);
    }
    data_0213fa84 = var_r0;
    var_r0_2      = func_020deee8(0x11C);
    if (var_r0_2 != 0) {
        var_r0_2 = func_020d3218(var_r0_2, 0);
    }
    data_0213fa80 = var_r0_2;
}
