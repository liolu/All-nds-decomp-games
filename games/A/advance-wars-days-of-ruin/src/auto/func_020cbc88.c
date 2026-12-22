#include "m2c.h"

void *func_01ffa42c();                     /* extern */
extern M2C_UNK data_0212b22c;

u32 func_020cbc88(void *arg0) {
    u16 temp_r0_2;
    u32 temp_r0_3;
    void *temp_r0;

    temp_r0_3 = (u32) (M2C_FIELD(arg0, u8 *, 0) << 0x1A) >> 0x1A;
    if (temp_r0_3 == 0) {
        return temp_r0_3;
    }
    temp_r0_2 = M2C_FIELD(arg0, u16 *, 4);
    if (temp_r0_2 & 8) {
        return (u32) temp_r0_2;
    }
    temp_r0                           = func_01ffa42c(&data_0212b22c);
    M2C_FIELD(temp_r0, void **, 0x34) = arg0;
    return (u32) temp_r0;
}
