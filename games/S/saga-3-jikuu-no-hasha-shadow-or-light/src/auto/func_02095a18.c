/* compiler: dsi/1.1 -O4,s -thumb */
#include "m2c.h"

s32 func_0205a200();     /* extern */
extern M2C_UNK data_021487e8;

s32 func_02095a18(s32 arg0, M2C_UNK arg1, s32 arg2, s32 arg3) {
    if (M2C_FIELD(&data_021487e8, s32 *, 0x44) != 0) {
        return func_0205a200(M2C_FIELD(&data_021487e8, s32 *, 0x44), arg1, arg3, arg2, 1);
    }
    return 0;
}
