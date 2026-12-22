/* compiler: 1.2/b56 */
#include "m2c.h"

extern M2C_UNK data_022cd094;
extern s32 data_027e027c;
extern s32 data_027e0284;

void func_020c2e38(void) {
    M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), s16 *, 0x3E) =
        (s16) M2C_FIELD(&data_022cd094, s16 *, 0);
    M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), s16 *, 0x40) =
        (s16) M2C_FIELD(&data_022cd094, s16 *, 2);
}
