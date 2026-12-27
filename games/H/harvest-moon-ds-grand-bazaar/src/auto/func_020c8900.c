#include "m2c.h"

M2C_UNK func_020c5dd4();                /* extern */
extern s32 data_0227bca0;

s32 func_020c8900(s32 arg0) {
    s32 temp_r4;

    temp_r4 = arg0 * 0x24;
    func_020c5dd4(data_0227bca0 + 0x40 + temp_r4, 4);
    return M2C_FIELD((data_0227bca0 + temp_r4), s32 *, 0x40);
}
