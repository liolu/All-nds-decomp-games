/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

M2C_UNK func_02006ec0();                            /* extern */
M2C_UNK func_0200ac60();                            /* extern */
s32 func_0200acd8();                             /* extern */
M2C_UNK func_0200ad6c();                         /* extern */
u16 func_020276fc();                                /* extern */
M2C_UNK func_02027738();                      /* extern */

void func_02027694(void *arg0) {
    func_0200ac60();
    if (func_0200acd8(arg0 + 0x16) == 0) {
        func_02006ec0();
    }
    func_0200ad6c(arg0 + 0x16);
    M2C_FIELD(arg0, u16 *, 2) = func_020276fc();
    M2C_FIELD(arg0, u16 *, 4) = (u16) M2C_FIELD(arg0, u16 *, 2);
    func_02027738(arg0);
    M2C_FIELD(arg0, s8 *, 0x14) = 0;
    if (M2C_FIELD(arg0, u8 *, 6) == 0) {
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x14) = 1;
    M2C_FIELD(arg0, u8 *, 6)    = 0U;
    M2C_FIELD(arg0, s8 *, 7)    = 0;
}
