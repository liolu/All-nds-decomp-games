/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0208c538();                    /* extern */
M2C_UNK func_020d37e8();                            /* extern */
M2C_UNK func_020d5644();                            /* extern */
extern M2C_UNK data_0215e204;
extern M2C_UNK data_0215e224;

void func_0208cdf0(s32 arg0) {
    s32 temp_r1;
    void *var_r4;

    func_020d37e8();
    func_020d5644();
    M2C_FIELD(&data_0215e204, s32 *, 4) = (s32) (M2C_FIELD(&data_0215e204, s32 *, 4) + 1);
    temp_r1                             = M2C_FIELD(&data_0215e204, s32 *, 0) + 1;
    M2C_FIELD(&data_0215e204, s32 *, 0) = temp_r1;
    if (temp_r1 >= 2) {
        M2C_FIELD(&data_0215e204, s32 *, 0) = 0;
    }
    var_r4 = M2C_FIELD(&data_0215e204, void **, 0x24);
    if (var_r4 != &data_0215e224) {
        do {
            func_0208c538(M2C_FIELD(var_r4, s32 *, 8), arg0);
            var_r4 = M2C_FIELD(var_r4, void **, 4);
        } while (var_r4 != &data_0215e224);
    }
}
