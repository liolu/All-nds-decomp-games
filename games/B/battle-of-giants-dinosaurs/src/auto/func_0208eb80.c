/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0200109c();                /* extern */

s16 *func_0208eb80(s16 *arg0, s32 *arg1) {
    s32 sp4;
    s32 sp0;
    s32 var_r2;

    sp0 = 0x04000000;
    sp4 = *arg1;
    func_0200109c(&sp4, &sp0);
    var_r2 = sp4;
    if ((var_r2 < 0) && (var_r2 & 0xFFF)) {
        var_r2 += 0x1000;
    }
    *arg0 = (s16) ((s32) (0xFFFFF000 & var_r2) >> 0xC);
    return arg0;
}
