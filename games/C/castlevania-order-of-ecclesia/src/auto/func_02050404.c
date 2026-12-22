#include "m2c.h"

extern M2C_UNK data_02100258;

void func_02050404(s32 arg0) {
    s32 var_r0;

    var_r0 = arg0;
    if (var_r0 == 0) {
        var_r0 = 1;
    }
    M2C_FIELD(&data_02100258, s16 *, 0x60) = (s16) (M2C_FIELD(&data_02100258, s16 *, 0x60) + var_r0);
    if ((s32) M2C_FIELD(&data_02100258, s16 *, 0x60) > (s32) M2C_FIELD(&data_02100258, s16 *, 0x62)) {
        M2C_FIELD(&data_02100258, s16 *, 0x60) = (s16) M2C_FIELD(&data_02100258, s16 *, 0x62);
    }
}
