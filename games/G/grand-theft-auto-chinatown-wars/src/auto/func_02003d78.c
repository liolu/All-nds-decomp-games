/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff84d8(); /* extern */
M2C_UNK func_01ff91b0();            /* extern */
M2C_UNK func_02003d24();              /* extern */

s32 func_02003d78(s32 arg0) {
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];

    func_02003d24(spC, arg0);
    func_01ff84d8(sp0, spC, spC);
    func_01ff91b0(sp8, sp0);
    return (*(s32 *) sp8) >> 0xC;
}
