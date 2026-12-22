/* compiler: 1.2/b56 */
#include "m2c.h"

void *func_020f2218();                           /* extern */
extern s32 data_027e027c;
extern s32 data_027e0284;

s32 func_020a0820(void) {
    void *temp_r1;

    temp_r1 = M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48);
    if (M2C_FIELD(temp_r1, u8 *, 0x58) == 2) {
        return 1;
    }
    if (!(M2C_FIELD(func_020f2218(M2C_FIELD(M2C_FIELD(temp_r1, void **, 0x1C4), u16 *, 0x34)), u8 *, 0x42) & 1)) {
        return 1;
    }
    return 0;
}
