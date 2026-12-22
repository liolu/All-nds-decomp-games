#include "m2c.h"

M2C_UNK func_020b649c();       /* extern */
extern s32 data_021de1c4;
extern M2C_UNK data_021de1c8;

s32 func_020b6888(M2C_UNK arg0) {
    s32 temp_r2;

    if (data_021de1c4 == 0x40) {
        return -1;
    }
    temp_r2 = (data_021de1c4 * 0xC) + (s32) &data_021de1c8;
    data_021de1c4 += 1;
    func_020b649c(0, arg0, temp_r2);
    return 0;
}
