/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0210b144();                            /* extern */
extern M2C_UNK data_0216beac;
extern M2C_UNK data_021f29e8;

void func_02109fac(void) {
    M2C_UNK (*temp_r4)(M2C_UNK *, void *, s32);

    if (M2C_FIELD(&data_021f29e8, void **, 8) != NULL) {
        temp_r4 = M2C_FIELD(M2C_FIELD(&data_021f29e8, void **, 8), M2C_UNK (**)(M2C_UNK *, void *, s32), 0x1210);
        if (M2C_FIELD(M2C_FIELD(&data_021f29e8, void **, 8), s32 *, 0x1314) != 0) {
            func_0210b144();
        }
        temp_r4(&data_0216beac, M2C_FIELD(&data_021f29e8, void **, 8), 0);
        M2C_FIELD(&data_021f29e8, void **, 8) = NULL;
    }
}
