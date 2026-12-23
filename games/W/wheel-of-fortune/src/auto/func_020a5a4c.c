/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020ad674();                         /* extern */
extern M2C_UNK data_020f1c80;
extern M2C_UNK data_020f2180;

void func_020a5a4c(s32 arg0, s32 arg1, s32 arg2) {
    if ((arg0 == 0xB) && (arg2 != 0)) {
        M2C_FIELD(&data_020f1c80, s32 *, 4) = (s32) (M2C_FIELD(&data_020f1c80, s32 *, 4) & ~0x20);
        func_020ad674(M2C_FIELD(&data_020f2180, s32 *, 0x1C));
    }
}
