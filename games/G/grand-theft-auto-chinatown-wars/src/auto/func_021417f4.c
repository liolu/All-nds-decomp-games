/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_021fcb80;

void func_021417f4(s16 arg0, s16 arg1) {
    M2C_UNK sp0;

    if ((arg1 != 2) && (arg1 != 0)) {
        M2C_FIELD(&sp0, s16 *, 0) = arg0;
        M2C_FIELD(&sp0, s16 *, 2) = arg1;
        M2C_FIELD(M2C_FIELD(&data_021fcb80, void **, 8), M2C_UNK (**)(s32, M2C_UNK *), 0x51C)(0xFF, &sp0);
    }
}
