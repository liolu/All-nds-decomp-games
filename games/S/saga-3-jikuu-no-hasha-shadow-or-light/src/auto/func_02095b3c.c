/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_02059fbc();             /* extern */
M2C_UNK func_0205a0a8();                            /* extern */
extern M2C_UNK data_021267f4;
extern M2C_UNK data_02126818;
extern M2C_UNK data_02126844;
extern M2C_UNK data_0212686c;
extern M2C_UNK data_021487e8;

s32 func_02095b3c(void) {
    if (M2C_FIELD(&data_021487e8, s32 *, 0x30) != 0) {
        func_0205a0a8();
        if (func_02059fbc(M2C_FIELD(&data_021487e8, s32 *, 0x30), &data_021267f4, 0) == 0) {
            return 0;
        }
    }
    if (M2C_FIELD(&data_021487e8, s32 *, 0x54) != 0) {
        func_0205a0a8();
        if (func_02059fbc(M2C_FIELD(&data_021487e8, s32 *, 0x54), &data_02126818, 0) == 0) {
            return 0;
        }
    }
    if (M2C_FIELD(&data_021487e8, s32 *, 0x48) != 0) {
        func_0205a0a8();
        if (func_02059fbc(M2C_FIELD(&data_021487e8, s32 *, 0x48), &data_02126844, 0) == 0) {
            return 0;
        }
    }
    if (M2C_FIELD(&data_021487e8, s32 *, 0x58) != 0) {
        func_0205a0a8();
        if (func_02059fbc(M2C_FIELD(&data_021487e8, s32 *, 0x58), &data_0212686c, 0) == 0) {
            return 0;
        }
    }
    return 1;
}
