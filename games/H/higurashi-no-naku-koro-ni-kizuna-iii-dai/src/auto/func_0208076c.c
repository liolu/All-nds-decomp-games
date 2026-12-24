#include "m2c.h"

M2C_UNK func_02080554();               /* extern */
M2C_UNK func_02080594();              /* extern */
M2C_UNK func_020805e4();              /* extern */
M2C_UNK func_02080684();                    /* extern */
u32 func_020a8ec4();                             /* extern */

void func_0208076c(M2C_UNK arg0) {
    u32 sp4;
    s16 sp2;
    u8 sp0;
    u32 temp_r0;
    u32 var_r1;

    func_02080594(arg0, &sp2);
    func_02080554(arg0, &sp0);
    func_020805e4(arg0, &sp4);
    temp_r0 = func_020a8ec4(sp2);
    var_r1  = temp_r0;
    switch ((s32) sp0) {                            /* irregular */
        case 0x10:
            var_r1 = sp4;
            break;
        case 0x30:
            var_r1 -= sp4;
            break;
        case 0x66:
            var_r1 <<= sp4;
            break;
        case 0x80:
            var_r1 &= sp4;
            break;
        case 0x90:
            var_r1 |= sp4;
            break;
        case 0x20:
            var_r1 += sp4;
            break;
        case 0x40:
            var_r1 *= sp4;
            break;
        case 0x50:
            var_r1 = temp_r0 / sp4;
            break;
        case 0x77:
            var_r1 = var_r1 >> sp4;
            break;
    }
    func_02080684((u16) sp2, var_r1);
}
