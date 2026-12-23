/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02088efc();          /* extern */
M2C_UNK func_02088f58();                         /* extern */
M2C_UNK func_0208904c();                            /* extern */

void func_020894c0(void *arg0) {
    u16 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u16 *, 2);
    switch (temp_r0) {
        case 0:
            func_02088f58(3);
            func_02088efc(0, 0, 0, 0x783);
            return;
        case 1:
            func_0208904c();
            return;
        default:
        case 2:
        case 3:
        case 4:
            func_02088f58(0xB);
            func_02088efc(7, 0, 0, 0x793);
            return;
    }
}
