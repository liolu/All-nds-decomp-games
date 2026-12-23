/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02073ba4();                                /* extern */
s32 func_02073bc4();                                /* extern */
s32 func_02073c80();                                /* extern */
s32 func_02073ce0();            /* extern */

void func_02075498(void **arg0) {
    void *temp_r1;

    if (((func_02073bc4() == 0) && (func_02073ba4() == 0)) || ((func_02073ba4() != 0) && (func_02073c80() == 0))) {
        M2C_FIELD(*arg0, u8 *, 0x186) = 0U;
    }
    temp_r1 = *arg0;
    if ((M2C_FIELD(temp_r1, u8 *, 0x186) != 0) && (M2C_FIELD(temp_r1, u8 *, 0x187) == 0) &&
        (func_02073ce0(M2C_FIELD(temp_r1, u16 *, 0x18A), temp_r1, M2C_FIELD(temp_r1, u16 *, 0x18C),
                       M2C_FIELD(temp_r1, u8 *, 0x188)) != 0)) {
        M2C_FIELD(*arg0, u8 *, 0x187) = 1U;
    }
}
