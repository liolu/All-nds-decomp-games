/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020e58a0();                    /* extern */
extern s32 data_027e027c;
extern s32 data_027e0284;

s32 func_020c26dc(void) {
    void *temp_r1;

    temp_r1 = M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48);
    if ((M2C_FIELD(temp_r1, u8 *, 0x5C) != 0) && (func_020e58a0(M2C_FIELD(temp_r1, u16 *, 2), 0) != 0)) {
        return 0;
    }
    return 1;
}
