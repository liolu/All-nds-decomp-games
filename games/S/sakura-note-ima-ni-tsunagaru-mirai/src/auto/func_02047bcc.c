#include "m2c.h"

s32 func_0202abf8();                /* extern */
M2C_UNK func_0202ae80();            /* extern */
M2C_UNK func_020554cc();              /* extern */
extern M2C_UNK data_021c0648;
extern M2C_UNK data_021c1518;

s32 func_02047bcc(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0 = func_0202abf8(arg0, 0);
    if (temp_r0 == 0) {
        func_0202ae80(arg0, 0);
    } else {
        func_020554cc(&data_021c1518, temp_r0);
        M2C_FIELD(&data_021c0648, s32 *, 0xB4) = temp_r0;
        M2C_FIELD(&data_021c0648, s32 *, 4)    = 6;
        func_0202ae80(arg0, 1);
    }
    return 1;
}
