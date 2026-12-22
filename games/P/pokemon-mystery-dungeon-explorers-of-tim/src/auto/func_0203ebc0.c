#include "m2c.h"

extern M2C_UNK data_022a58dc;

u8 func_0203ebc0(void) {
    u8 var_r0;

    if (M2C_FIELD(&data_022a58dc, u8 *, 2) == 2) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
