/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02072d38();                    /* extern */
extern s32 data_020f135c;

s32 func_0205ed5c(void *arg0, s32 arg1, s32 arg2) {
    if ((M2C_FIELD(arg0, s32 *, 0xC) == -1) && (M2C_FIELD(arg0, s32 *, 0x34) == 8) && (M2C_FIELD(arg0, s32 *, 0x30) == 0)) {
        M2C_FIELD(arg0, s32 *, 0x34) = arg2;
        func_02072d38(data_020f135c, 0x13);
        return 1;
    }
    return 0;
}
