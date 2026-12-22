/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020bc7d0();                                /* extern */
M2C_UNK func_020cb4a0();                            /* extern */
M2C_UNK func_020d39d4();    /* extern */
M2C_UNK func_ov005_02339534();                      /* extern */
extern s32 data_027e027c;
extern s32 data_027e0284;

void func_020d36a4(void) {
    void *temp_r1;

    if (func_020bc7d0() == 0) {
        func_ov005_02339534();
        func_020cb4a0();
        temp_r1 = M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), void **, 0x38);
        func_020d39d4(M2C_FIELD(temp_r1, u8 *, 2), M2C_FIELD(temp_r1, u8 *, 3), 1, 1);
        return;
    }
    M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), s16 *, 0x1C) = 0;
}
