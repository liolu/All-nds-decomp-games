/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0203a89c();                      /* extern */
s32 func_0203b91c();                                /* extern */
M2C_UNK func_020cdf20();                   /* extern */
M2C_UNK func_020ce2ac();         /* extern */
extern M2C_UNK data_021094d8;
extern M2C_UNK data_02109504;
extern M2C_UNK data_0210954c;

void *func_0203b9b4(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x48);
    if (temp_r0 >= 0) {
        *((M2C_UNK *) ((s8 *) &data_021094d8 + (temp_r0 * 4))) = 0;
    }
    if (func_0203b91c() != 0) {
        func_020ce2ac(&data_02109504, 0x64, 1);
        func_020cdf20(&data_0210954c);
    }
    func_0203a89c(arg0);
    return arg0;
}
