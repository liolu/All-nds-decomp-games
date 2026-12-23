/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_020130b0();                         /* extern */
extern M2C_UNK data_02136fe0;
extern M2C_UNK data_021374e0;

void func_0201b058(s32 arg0, s32 arg1, s32 arg2) {
    if ((arg0 == 0xB) && (arg2 != 0)) {
        M2C_FIELD(&data_02136fe0, s32 *, 4) = (s32) (M2C_FIELD(&data_02136fe0, s32 *, 4) & ~0x20);
        func_020130b0(M2C_FIELD(&data_021374e0, s32 *, 0x1C));
    }
}
