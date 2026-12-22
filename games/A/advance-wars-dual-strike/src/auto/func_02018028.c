/* compiler: 1.2/b56 */
#include "m2c.h"

extern s32 data_027e027c;
extern s32 data_027e0284;

void func_02018028(void) {
    u16 *temp_r2;
    u16 temp_r1;

    temp_r2 = M2C_FIELD((data_027e027c + (data_027e0284 * 4)), u16 **, 0x48);
    temp_r1 = *temp_r2;
    if ((u32) temp_r1 < 0x3E7U) {
        *temp_r2 = temp_r1 + 1;
    }
}
