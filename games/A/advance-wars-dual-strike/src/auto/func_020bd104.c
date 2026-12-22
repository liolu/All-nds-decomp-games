/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020db894();                            /* extern */
extern s32 data_027e027c;
extern s32 data_027e0284;

void func_020bd104(void) {
    void *temp_r2;

    temp_r2 = M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48);
    if (M2C_FIELD(((M2C_FIELD(temp_r2, u16 *, 2) * 0x98) + M2C_FIELD(temp_r2, s32 *, 0x5A58)), u8 *, 0x19) == 5) {
        func_020db894();
    }
    M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), s16 *, 0x18) = 0xA;
}
