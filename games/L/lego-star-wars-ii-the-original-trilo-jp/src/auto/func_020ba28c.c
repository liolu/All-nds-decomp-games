/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020ba6a0();   /* extern */
M2C_UNK func_020cdf80();                /* extern */
extern M2C_UNK data_0210e160;
extern M2C_UNK data_0210e5fc;
extern M2C_UNK data_0210e628;
extern M2C_UNK data_0210e658;

void func_020ba28c(void) {
    u32 var_r4;

    var_r4 = (u32) M2C_FIELD(&data_0210e160, u32 *, 0x52C) >> 1;
    if (M2C_FIELD(&data_0210e160, s32 *, 0x498) & 4) {
        var_r4 = var_r4 >> 1;
    }
    func_020ba6a0(&data_0210e5fc, &data_0210e628, var_r4);
    func_020ba6a0(&data_0210e5fc, &data_0210e658, var_r4);
    func_020cdf80(M2C_FIELD(&data_0210e160, s32 *, 0x528), 0x2000);
}
