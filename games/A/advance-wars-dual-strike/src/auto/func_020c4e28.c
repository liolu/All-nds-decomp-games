/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020c4ef4();                              /* extern */
extern s32 data_027e027c;
extern s32 data_027e0284;

s32 func_020c4e28(void) {
    u16 var_r4;

    var_r4 = M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), u16 *, 2);
    do {
        var_r4 += 1;
        if (var_r4 == 5) {
            var_r4 = 1;
        }
    } while (func_020c4ef4((u8) var_r4) == 0);
    if ((u32) var_r4 < (u32) M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), u16 *, 2)) {
        return 1;
    }
    return 0;
}
