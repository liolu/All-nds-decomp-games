/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_020de6dc();                           /* extern */
s8 func_020de808();                               /* extern */

void func_020de720(u8 arg0) {
    void *temp_r4;
    void *temp_r6;

    temp_r4                     = func_020de6dc(1);
    temp_r6                     = func_020de6dc(0x10);
    M2C_FIELD(temp_r4, u8 *, 9) = arg0;
    if (((u32) arg0 < 0x10U) && ((u32) arg0 > (u32) M2C_FIELD(temp_r4, u8 *, 0x16))) {
        M2C_FIELD(temp_r4, u8 *, 0x16) = arg0;
        if ((u32) arg0 > 7U) {
            M2C_FIELD(temp_r4, s8 *, 0x15) = func_020de808(M2C_FIELD(temp_r6, u8 *, 0xD0D));
            M2C_FIELD(temp_r4, u8 *, 0x14) = (u8) M2C_FIELD((temp_r6 + (M2C_FIELD(temp_r6, u8 *, 0xD13) * 4)), u8 *, 0x444);
        }
    }
}
