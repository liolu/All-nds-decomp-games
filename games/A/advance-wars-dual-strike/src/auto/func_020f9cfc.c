/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020facb0();                    /* extern */
extern s32 data_027e027c;
extern s32 data_027e0284;

void func_020f9cfc(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    u16 var_r6;

    if ((s32) (M2C_FIELD(M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), void **, 0x1C4), u16 *,
                         0x1C) -
               arg3) <= 0xC) {
        return;
    }
    var_r6 = 0;
    do {
        func_020facb0((s16) (arg2 + var_r6), arg3);
        var_r6 += 1;
    } while ((u32) var_r6 < 0x11U);
}
