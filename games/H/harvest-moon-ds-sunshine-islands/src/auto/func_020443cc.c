#include "m2c.h"

M2C_UNK func_0202b064();                /* extern */
M2C_UNK func_0202b0ec();                /* extern */
s32 func_0202b970(); /* extern */
extern M2C_UNK data_020bde1c;
extern M2C_UNK data_020bde34;
extern M2C_UNK data_020bde4c;
extern M2C_UNK data_020bde64;

s32 func_020443cc(M2C_UNK arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;

    temp_r0 = func_0202b970(&data_020bde1c, &data_020bde34, &data_020bde4c, &data_020bde64, arg1, arg2, 1);
    func_0202b064(temp_r0, 0);
    func_0202b0ec(temp_r0, arg0);
    return temp_r0;
}
