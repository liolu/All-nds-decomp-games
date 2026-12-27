#include "m2c.h"

M2C_UNK func_0202b064();                /* extern */
M2C_UNK func_02035e8c();            /* extern */
M2C_UNK func_02044834();                /* extern */
M2C_UNK func_0207cb90();                            /* extern */
s32 func_0207cbe8();                             /* extern */
s32 func_0207cd44();                                /* extern */
M2C_UNK func_0207d0b0();             /* extern */

void func_0207d170(void *arg0) {
    s32 temp_r4;

    M2C_FIELD(arg0, s8 *, 0x25) = 0x1F;
    func_0202b064(M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s32 *, 4), 1);
    func_0207d0b0(arg0, 2);
    temp_r4 = func_0207cd44();
    func_0207cb90();
    func_02044834(func_0207cbe8(temp_r4), 0);
    func_02035e8c(0x65, 2);
}
