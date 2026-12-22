/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020f2700();                            /* extern */
s32 func_020f3d30();                                /* extern */
extern s32 data_027e027c;
extern s32 data_027e0284;

s32 func_020c6bb8(void) {
    s32 temp_r0;

    temp_r0 =
        M2C_FIELD(M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), void **, 0x1C4), u16 *, 0x2A) &
        0xF;
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_020f2700();
    return func_020f3d30();
}
