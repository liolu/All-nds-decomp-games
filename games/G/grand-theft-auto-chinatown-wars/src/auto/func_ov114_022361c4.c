/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_021eb854;

void func_ov114_022361c4(void) {
    u8 var_r1;

    if (M2C_FIELD(&data_021eb854, u8 *, 6) == 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    M2C_FIELD(&data_021eb854, u8 *, 6) = var_r1;
}
