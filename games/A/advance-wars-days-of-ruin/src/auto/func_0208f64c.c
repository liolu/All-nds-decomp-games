#include "m2c.h"

M2C_UNK func_0200245c();                /* extern */
M2C_UNK func_020024cc();                            /* extern */
M2C_UNK func_02004ff8();                /* extern */
s32 func_02005080();                         /* extern */
M2C_UNK func_020051c8();                     /* extern */
M2C_UNK func_020051f8();                     /* extern */
M2C_UNK func_02007598();                            /* extern */
M2C_UNK func_02037854();                     /* extern */
M2C_UNK func_0208859c();                            /* extern */
M2C_UNK func_02088634();                            /* extern */
M2C_UNK func_02088724();                            /* extern */
s32 func_0208f5e8();                                /* extern */
M2C_UNK func_0208fba0();                            /* extern */
M2C_UNK func_0208fce8();                            /* extern */
s32 func_020e3580();                /* extern */
M2C_UNK func_020e35cc();                         /* extern */
M2C_UNK func_ov001_0217589c();     /* extern */

void func_0208f64c(void) {
    s32 temp_r4;
    s32 temp_r5;
    u16 temp_r1;

    temp_r4 = func_02005080(1);
    func_02004ff8(1, 0);
    func_020051f8(1);
    func_0200245c(0);
    func_0208fce8();
    func_02088724();
    func_02037854(2);
    temp_r5 = func_020e3580(0x40000, 0x20);
    if (func_0208f5e8() == 0) {
        func_ov001_0217589c(temp_r5, func_0208f5e8(), 0x10);
    } else {
        func_ov001_0217589c(temp_r5, func_0208f5e8(), 0);
    }
    func_020e35cc(temp_r5);
    func_0208859c();
    func_02088634();
    func_0208fba0();
    func_02004ff8(1, temp_r4);
    func_020051c8(1);
    temp_r1             = *(u16 *) 0x04000208;
    *(u16 *) 0x04000208 = 1;
    func_0200245c(1, temp_r1);
    func_02007598();
    func_020024cc();
    *(s32 *) 0x04001000 |= 0x10000;
}
