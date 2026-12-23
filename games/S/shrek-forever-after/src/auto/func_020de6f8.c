/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_020de37c(u8, void (*)(s32), s32);      /* extern */
extern M2C_UNK data_02149ee4;

void func_020de6f8(s32 arg0) {
    if ((arg0 != 0) && ((u32) M2C_FIELD(&data_02149ee4, u32 *, 0x10) < 5U)) {
        func_020de37c(M2C_FIELD(&data_02149ee4, u8 *, 0), func_020de6f8, 0);
        M2C_FIELD(&data_02149ee4, u32 *, 0x10) = (u32) (M2C_FIELD(&data_02149ee4, u32 *, 0x10) + 1);
        return;
    }
    M2C_FIELD(&data_02149ee4, s32 *, 0x14) = 0;
}
