/* compiler: 1.2/b56 */
#include "m2c.h"

extern s32 data_027e027c;
extern s32 data_027e0284;

s32 func_02035fe4(void) {
    void *temp_r1;

    temp_r1 = M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48);
    if (M2C_FIELD(temp_r1, u16 *, 0x88) != 0) {
        return 0;
    }
    if ((u32) M2C_FIELD(temp_r1, u8 *, 0x59) <= 1U) {
        return 1;
    }
    return 0;
}
