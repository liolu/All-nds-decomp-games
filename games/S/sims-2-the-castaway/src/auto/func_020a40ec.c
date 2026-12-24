#include "m2c.h"

M2C_UNK func_020a49a0();                            /* extern */
M2C_UNK func_020a49d4(M2C_UNK);                     /* extern */
s32 func_020a4a78(M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */

s32 func_020a40ec(M2C_UNK arg0) {
    M2C_UNK sp0;
    s32 temp_r4;

    func_020a49a0();
    temp_r4 = func_020a4a78(arg0, 0, &sp0, 4);
    func_020a49d4(arg0);
    return temp_r4;
}
