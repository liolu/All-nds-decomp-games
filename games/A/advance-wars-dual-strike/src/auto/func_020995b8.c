/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020996f0();                        /* extern */
s32 func_02099800();                        /* extern */
extern s32 data_027e027c;
extern s32 data_027e0284;

s32 func_020995b8(s32 arg0, s32 arg1) {
    void *temp_r3;

    temp_r3 = M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48);
    if (M2C_FIELD(((M2C_FIELD(temp_r3, u16 *, 2) * 0x98) + M2C_FIELD(temp_r3, s32 *, 0x5A58)), u8 *, 0x25) == 1) {
        return 0;
    }
    if ((func_02099800(arg0 - 1) == 1) && (func_020996f0(arg0 - 1, arg1) == 0)) {
        return 1;
    }
    if ((func_02099800(arg0 + 1, arg1) == 1) && (func_020996f0(arg0 + 1, arg1) == 0)) {
        return 1;
    }
    if ((func_02099800(arg0, arg1 - 1) == 1) && (func_020996f0(arg0, arg1 - 1) == 0)) {
        return 1;
    }
    if ((func_02099800(arg0, arg1 + 1) == 1) && (func_020996f0(arg0, arg1 + 1) == 0)) {
        return 1;
    }
    return 0;
}
