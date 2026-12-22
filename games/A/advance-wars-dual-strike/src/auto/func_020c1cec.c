/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020c1dcc();                                /* extern */
s32 func_020e1e54();                   /* extern */
extern s32 data_027e027c;
extern s32 data_027e0284;

s8 func_020c1cec(void) {
    s8 var_r0;
    void *temp_r0;

    if (func_020c1dcc() == 0) {
        return 1;
    }
    temp_r0 = M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48);
    if (func_020e1e54(M2C_FIELD(temp_r0, s32 *, 0x38), M2C_FIELD(temp_r0, s16 *, 0x42), M2C_FIELD(temp_r0, s16 *, 0x44)) !=
        1) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
