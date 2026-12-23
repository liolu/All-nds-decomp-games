/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_02059fbc();             /* extern */
M2C_UNK func_0205a0a8();                            /* extern */
extern M2C_UNK data_02126754;
extern M2C_UNK data_02126778;
extern M2C_UNK data_021267a4;
extern M2C_UNK data_021267cc;
extern M2C_UNK data_021487e8;

s32 func_02095aa8(void) {
    if (M2C_FIELD(&data_021487e8, s32 *, 0x30) != 0) {
        func_0205a0a8();
        if (func_02059fbc(M2C_FIELD(&data_021487e8, s32 *, 0x30), &data_02126754, 1) == 0) {
            return 0;
        }
    }
    if (M2C_FIELD(&data_021487e8, s32 *, 0x54) != 0) {
        func_0205a0a8();
        if (func_02059fbc(M2C_FIELD(&data_021487e8, s32 *, 0x54), &data_02126778, 1) == 0) {
            return 0;
        }
    }
    if (M2C_FIELD(&data_021487e8, s32 *, 0x48) != 0) {
        func_0205a0a8();
        if (func_02059fbc(M2C_FIELD(&data_021487e8, s32 *, 0x48), &data_021267a4, 1) == 0) {
            return 0;
        }
    }
    if (M2C_FIELD(&data_021487e8, s32 *, 0x58) != 0) {
        func_0205a0a8();
        if (func_02059fbc(M2C_FIELD(&data_021487e8, s32 *, 0x58), &data_021267cc, 1) == 0) {
            return 0;
        }
    }
    return 1;
}
