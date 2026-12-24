/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0210cb38();                                /* extern */
extern M2C_UNK data_021f209c;

s32 func_02100b30(void) {
    u16 temp_r1;

    if (M2C_FIELD(&data_021f209c, void **, 4) == NULL) {
        return 1;
    }
    temp_r1 = M2C_FIELD(M2C_FIELD(&data_021f209c, void **, 4), u16 *, 4);
    if (temp_r1 == 8) {
        return 0;
    }
    if (temp_r1 == 1) {
        M2C_FIELD(&data_021f209c, void **, 4) = NULL;
        return 1;
    }
    M2C_FIELD(M2C_FIELD(&data_021f209c, void **, 4), u16 *, 4) = 5U;
    if (func_0210cb38() != 0) {
        M2C_FIELD(&data_021f209c, void **, 4) = NULL;
        return 1;
    }
    return 0;
}
