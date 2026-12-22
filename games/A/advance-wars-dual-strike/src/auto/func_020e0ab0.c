/* compiler: 1.2/b56 */
#include "m2c.h"

void *func_020179b0();            /* extern */
extern M2C_UNK data_02183e80;
extern M2C_UNK data_022bebac;
extern s32 data_027e027c;
extern s32 data_027e0284;

void func_020e0ab0(void) {
    void *temp_r2;

    temp_r2 = M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48);
    if ((M2C_FIELD(((M2C_FIELD(temp_r2, u16 *, 2) * 0x98) + M2C_FIELD(temp_r2, s32 *, 0x5A58)), u8 *, 0x1A) == 1) &&
        ((u32) M2C_FIELD(&data_022bebac, u32 *, 0x3EC) < 0xF423FU)) {
        M2C_FIELD(&data_022bebac, u32 *, 0x3EC) = (u32) (M2C_FIELD(&data_022bebac, u32 *, 0x3EC) + 1);
    }
    M2C_FIELD(func_020179b0(&data_02183e80, 0), s16 *, 0x20) = 1;
}
