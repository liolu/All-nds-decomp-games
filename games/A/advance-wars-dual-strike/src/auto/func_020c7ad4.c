/* compiler: 1.2/b56 */
#include "m2c.h"

extern M2C_UNK data_022d6140;
extern s32 data_027e027c;
extern s32 data_027e0284;

void func_020c7ad4(void) {
    void *temp_r2;

    temp_r2 = M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48);
    if (M2C_FIELD(temp_r2, u8 *, 0x58) != 3) {
        return;
    }
    if ((M2C_FIELD(&data_022d6140, u8 *, 7) != 1) && (M2C_FIELD(&data_022d6140, u8 *, 7) != 4)) {
        return;
    }
    M2C_FIELD(M2C_FIELD(temp_r2, void **, 0x5A58), s32 *, 0x98) = (s32) M2C_FIELD(&data_022d6140, s32 *, 8);
}
