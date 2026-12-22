/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020c23b4();                                /* extern */
extern s32 data_027e027c;
extern s32 data_027e0284;

s32 func_020c2310(void) {
    void *temp_r2;

    if (M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), u8 *, 0x5D) == 0) {
        return 1;
    }
    if (func_020c23b4() == 0) {
        temp_r2 = M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48);
        if ((M2C_FIELD(((M2C_FIELD(temp_r2, u16 *, 2) * 0x98) + M2C_FIELD(temp_r2, s32 *, 0x5A58)), u8 *, 0x6C) & 0x7F) == 5) {
            return 0;
        }
    }
    return 1;
}
