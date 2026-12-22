/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_0200c034();                             /* extern */
s32 func_02031284(); /* extern */
extern M2C_UNK data_020a8598;

s32 func_02031248(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, s16 arg3) {
    s32 temp_r4;

    temp_r4 = func_02031284(arg0, arg1, arg2, 0);
    if (func_0200c034(arg3) == 5) {
        M2C_FIELD(M2C_FIELD(&data_020a8598, void **, 4), s16 *, 0x75C) = arg3;
    }
    return temp_r4;
}
