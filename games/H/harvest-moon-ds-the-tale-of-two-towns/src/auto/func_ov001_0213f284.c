/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov001_02132d88();                       /* extern */
s32 func_ov001_02132f90();                          /* extern */
M2C_UNK func_ov001_0213f8dc();                   /* extern */

void func_ov001_0213f284(void) {
    s32 temp_r4;
    s32 var_r5;

    var_r5 = 0;
    do {
        temp_r4 = func_ov001_02132d88(var_r5);
        if (func_ov001_02132f90() != 0) {
            func_ov001_0213f8dc(temp_r4 + 0xD);
        }
        var_r5 += 1;
    } while (var_r5 < 4);
}
