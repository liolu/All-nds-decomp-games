#include "m2c.h"

M2C_UNK func_0202b0ec();                /* extern */
s32 func_0202b970(); /* extern */
extern M2C_UNK data_020bddcc;
extern M2C_UNK data_020bdde0;
extern M2C_UNK data_020bddf4;
extern M2C_UNK data_020bde08;

s32 func_02044378(M2C_UNK arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;

    temp_r0 = func_0202b970(&data_020bddcc, &data_020bdde0, &data_020bddf4, &data_020bde08, arg1, arg2, 1);
    func_0202b0ec(temp_r0, arg0);
    return temp_r0;
}
