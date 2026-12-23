/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0201ab00();               /* extern */
s32 func_0201ad58();                                /* extern */
s32 func_0206ab28();                             /* extern */
extern s32 data_0208d2d0;

s32 func_0201eb38(void *arg0) {
    s32 temp_r1;
    s32 temp_r4;
    s32 var_r1;

    temp_r1                      = M2C_FIELD(arg0, s32 *, 0x10) - 1;
    M2C_FIELD(arg0, s32 *, 0x10) = temp_r1;
    temp_r4                      = M2C_FIELD((arg0 + (temp_r1 * 4)), s32 *, 0x14);
    var_r1                       = func_0206ab28(8);
    if (var_r1 != 0) {
        var_r1 = func_0201ad58();
    }
    func_0201ab00(data_0208d2d0, var_r1, temp_r4);
    return 0;
}
