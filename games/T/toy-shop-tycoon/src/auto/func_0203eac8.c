/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"

s32 func_02002104();                                /* extern */
s32 func_0201b5a4();                   /* extern */
M2C_UNK func_0201ca54();              /* extern */
M2C_UNK func_0201ca80(); /* extern */
M2C_UNK func_02024004();                   /* extern */

s32 func_0203eac8(void *arg0, s32 arg1) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r0;

    temp_r0 = func_0201b5a4(M2C_FIELD(M2C_FIELD(arg0, void **, 0xE0), s32 *, 0x134), M2C_FIELD(arg0, s32 *, 0xCC),
                            M2C_FIELD(arg0, s32 *, 0xD4));
    if (temp_r0 == 0) {
        return -0x1000;
    }
    func_0201ca54(sp10, arg1);
    func_0201ca54(sp8, temp_r0);
    func_0201ca80(sp0, sp10, sp8);
    func_02024004(sp0);
    return func_02002104();
}
