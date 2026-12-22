/* compiler: 1.2/b56 */
#include "m2c.h"

extern s32 data_027e027c;
extern s32 data_027e0284;

s32 func_020d48f8(void) {
    void *temp_r1;

    temp_r1 = M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48);
    if (!(M2C_FIELD(M2C_FIELD(temp_r1, void **, 0x1C4), u16 *, 0x2A) & 0xF) && !(M2C_FIELD(temp_r1, s16 *, 0x2C) & 0xF) &&
        !(M2C_FIELD(temp_r1, s16 *, 0x2E) & 0xF)) {
        return 1;
    }
    return 0;
}
