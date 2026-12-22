/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02003030();                        /* extern */
s32 func_020e2d10();                             /* extern */
s32 func_020e31c4();                         /* extern */
extern s32 data_027e027c;
extern s32 data_027e0284;

s32 func_020a2230(void *arg0) {
    s32 var_r5;

    var_r5 =
        func_02003030((u32) (M2C_FIELD(arg0, u8 *, 8) << 0x19) >> 0x19,
                      func_020e2d10(M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), u16 *, 2)));
    if (func_020e31c4(M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), u16 *, 2),
                      M2C_FIELD(arg0, u8 *, 0)) <= var_r5) {
        var_r5 = func_020e31c4(M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), u16 *, 2),
                               M2C_FIELD(arg0, u8 *, 0));
    }
    return var_r5;
}
