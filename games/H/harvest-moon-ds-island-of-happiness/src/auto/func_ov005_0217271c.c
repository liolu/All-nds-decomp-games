#include "m2c.h"

s32 func_0206d0ac();                             /* extern */
s32 func_ov008_021cbfec();            /* extern */
extern s32 data_0216b7ec;
extern M2C_UNK data_ov005_02181e60;
extern M2C_UNK data_ov005_02186178;

s32 func_ov005_0217271c(void) {
    s32 temp_r0;

    temp_r0                                     = func_ov008_021cbfec(&data_ov005_02181e60, func_0206d0ac(data_0216b7ec));
    M2C_FIELD(&data_ov005_02186178, s32 *, 0xC) = temp_r0;
    if (temp_r0 != 0) {
        return 0xB;
    }
    M2C_FIELD(&data_ov005_02186178, s8 *, 9) = 1;
    return 4;
}
