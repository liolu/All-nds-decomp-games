#include "m2c.h"

s32 func_020a0db4(s32);                                /* extern */
s32 func_020a11b0(s32 *, M2C_UNK *);                /* extern */
s32 *func_020a11c4(M2C_UNK *, s32);                 /* extern */
extern M2C_UNK data_02189b80;
extern M2C_UNK data_02189b84;
extern M2C_UNK data_02189b88;
extern M2C_UNK data_02189b8c;
extern M2C_UNK data_02189b90;
extern M2C_UNK data_02189b94;
extern M2C_UNK data_02189b98;
extern M2C_UNK data_02189b9c;

s32 func_020a10c4(s32 arg0, s32 spC, ...) {
    s32 temp_r0;

    if (arg0 == 0xC0) {
        spC = *func_020a11c4(&data_02189b84, func_020a11b0(&spC, &data_02189b80));
    } else {
        temp_r0 = func_020a0db4(arg0);
        switch (temp_r0) {                          /* irregular */
            case 1:
                spC = *func_020a11c4(&data_02189b8c, func_020a11b0(&spC, &data_02189b88));
                break;
            case 2:
                spC = *func_020a11c4(&data_02189b94, func_020a11b0(&spC, &data_02189b90));
                break;
            case 3:
                spC = *func_020a11c4(&data_02189b9c, func_020a11b0(&spC, &data_02189b98));
                break;
        }
    }
    return spC;
}
