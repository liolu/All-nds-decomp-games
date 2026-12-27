#include "m2c.h"

s32 func_020a31e8(s32);                                /* extern */
s32 func_020a385c(s32 *, M2C_UNK *);                /* extern */
s32 *func_020a3870(M2C_UNK *, s32);                 /* extern */
extern M2C_UNK data_02188884;
extern M2C_UNK data_02188880;
extern M2C_UNK data_02188874;
extern M2C_UNK data_02188858;
extern M2C_UNK data_02188888;
extern M2C_UNK data_0218885c;
extern M2C_UNK data_021888ac;
extern M2C_UNK data_02188860;

s32 func_020a2e70(s32 arg0, s32 spC, ...) {
    s32 temp_r0;

    if (arg0 == 0xC0) {
        spC = *func_020a3870(&data_02188880, func_020a385c(&spC, &data_02188884));
    } else {
        temp_r0 = func_020a31e8(arg0);
        switch (temp_r0) {                          /* irregular */
            case 1:
                spC = *func_020a3870(&data_02188858, func_020a385c(&spC, &data_02188874));
                break;
            case 2:
                spC = *func_020a3870(&data_0218885c, func_020a385c(&spC, &data_02188888));
                break;
            case 3:
                spC = *func_020a3870(&data_02188860, func_020a385c(&spC, &data_021888ac));
                break;
        }
    }
    return spC;
}
