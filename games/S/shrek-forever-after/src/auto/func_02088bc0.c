/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02079a9c();           /* extern */
M2C_UNK func_02088f0c();           /* extern */
M2C_UNK func_02089184(); /* extern */
M2C_UNK func_02089e1c();            /* extern */

void func_02088bc0(void *arg0) {
    M2C_UNK sp4;
    M2C_UNK sp0;

    if ((s32) M2C_FIELD(arg0, s32 *, 0x1C) < 5) {
        func_02088f0c(&sp4, arg0);
        func_02079a9c(&sp0, arg0);
        func_02089184(arg0, &sp4, &sp0);
    }
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x58), u8 *, 0x3C) == 3) {
        func_02089e1c(arg0, 1, 0);
    }
}
