/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_02088374();                        /* extern */
M2C_UNK func_02089b04();                 /* extern */

void func_0200aa2c(void *arg0, s16 arg1) {
    M2C_FIELD(arg0, s16 *, 0x78) = arg1;
    if ((s32) M2C_FIELD(arg0, s16 *, 0x78) < 0) {
        return;
    }
    func_02089b04(arg0 + 0x20, func_02088374(M2C_FIELD(arg0, s32 *, 0x1C), (u16) arg1));
    M2C_FIELD(arg0, s32 *, 0x2C) = 1;
}
