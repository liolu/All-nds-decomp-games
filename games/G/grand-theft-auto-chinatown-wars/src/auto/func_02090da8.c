/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u8 func_02090da8(void *arg0) {
    u8 temp_r1;
    void *temp_r4;

    temp_r1                       = M2C_FIELD(arg0, u8 *, 0x600);
    temp_r4                       = arg0 + (0x18 * temp_r1);
    M2C_FIELD(arg0, u8 *, 0x600)  = (u8) M2C_FIELD(temp_r4, u8 *, 0xB);
    M2C_FIELD(temp_r4, u8 *, 0xB) = 0xFFU;
    M2C_FIELD(arg0, u8 *, 0x601)  = (u8) (M2C_FIELD(arg0, u8 *, 0x601) + 1);
    return temp_r1;
}
