/* compiler: 1.2/b56 */
#include "m2c.h"

u32 func_02003030();                    /* extern */
extern M2C_UNK data_022d6140;
extern s32 data_027e027c;
extern s32 data_027e0284;

s32 func_020eda0c(void) {
    u32 temp_r0;
    u32 temp_r4;

    temp_r4 = func_02003030(
        M2C_FIELD(M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), void **, 0x5A58), s32 *, 0x12C),
        0x3C);
    temp_r0 = func_02003030(M2C_FIELD(&data_022d6140, s32 *, 8), 0x3C);
    if (temp_r0 < temp_r4) {
        return 0;
    }
    return (temp_r0 - temp_r4) * 0x3C;
}
