/* compiler: 1.2/b56 */
#include "m2c.h"

extern u16 data_022cd5f0;
extern s32 data_027e027c;
extern s32 data_027e0284;

s32 func_02066574(void) {
    void *temp_r1;

    temp_r1 = M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48);
    if (M2C_FIELD(temp_r1, u8 *, 0x58) == 1) {
        return 3;
    }
    if (M2C_FIELD(temp_r1, u8 *, 0x8A) == 0) {
        return 0;
    }
    if (data_022cd5f0 == 0) {
        return 1;
    }
    return 2;
}
