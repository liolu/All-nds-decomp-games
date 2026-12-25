#include "m2c.h"

s32 func_020c2e14();
extern u16 data_02111560;

u16 func_02027cf4(void) {
    u16 *temp_r4;
    u16 temp_r3;
    u32 temp_r0;

    temp_r4 = &data_02111560;
    temp_r3 = *temp_r4;
    if (temp_r3 == 0) {
        temp_r0 = func_020c2e14();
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
