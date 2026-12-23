/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_0205a200(); /* extern */
extern M2C_UNK data_021487e8;

s32 func_02095a54(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    if (M2C_FIELD(&data_021487e8, s32 *, 0x3C) != 0) {
        return func_0205a200(M2C_FIELD(&data_021487e8, s32 *, 0x3C), arg1, arg2, 0, 1);
    }
    return 0;
}
