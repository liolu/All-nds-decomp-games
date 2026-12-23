/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02000f54();              /* extern */
M2C_UNK func_020086f4();       /* extern */
M2C_UNK func_0208834c();                     /* extern */

void func_02088304(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp4;
    M2C_UNK sp0;
    s32 var_r2;

    func_02000f54(&sp0, 0x7F);
    func_020086f4(&sp4, arg2, &sp0);
    var_r2 = sp4;
    if ((var_r2 < 0) && (var_r2 & 0xFFF)) {
        var_r2 += 0x1000;
    }
    func_0208834c(arg1, (u8) ((s32) (0xFFFFF000 & var_r2) >> 0xC));
}
