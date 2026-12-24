/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_020ee308();                /* extern */
extern M2C_UNK data_021ede18;

u16 func_02099ebc(void *arg0) {
    u16 var_r4;

    var_r4 = 0x7C1F;
    if (func_020ee308(&data_021ede18, M2C_FIELD(arg0, s32 *, 0x1B4)) != NULL) {
        var_r4 = M2C_FIELD(func_020ee308(&data_021ede18, M2C_FIELD(arg0, s32 *, 0x1B4)), u16 *, 0xC);
    }
    return var_r4;
}
