/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020d8b20();                                /* extern */
extern s32 data_022cd0ac;
extern s32 data_027e027c;
extern s32 data_027e0284;

s32 func_020d9414(void) {
    s32 var_r0;

    if (data_022cd0ac != 0) {
        return 1;
    }
    if (M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), u8 *, 0x58) != 2) {
        if (func_020d8b20() != 0) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    return 1;
}
