#include "m2c.h"

s32 func_020c2cdc();
extern u16 data_021119cc;

u16 func_0202876c(void) {
    u16 *temp_r4;
    u16 temp_r3;
    u32 temp_r0;

    temp_r4 = &data_021119cc;
    temp_r3 = *temp_r4;
    if (temp_r3 == 0) {
        temp_r0 = func_020c2cdc();
        temp_r3 = *temp_r4;
        if (temp_r3 == 0) {
            do {
                temp_r0  = temp_r0 * 0x5D588B65 + 0x269EC3;
                *temp_r4 = (u16) (temp_r0 >> 16);
                temp_r3  = *temp_r4;
            } while (temp_r3 == 0);
        }
    }
    return temp_r3;
}
