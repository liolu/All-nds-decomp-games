/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0201a554();                         /* extern */
extern M2C_UNK data_02063c00;
extern M2C_UNK data_02064100;

void func_02014614(s32 arg0, s32 arg1, s32 arg2) {
    if ((arg0 == 0xB) && (arg2 != 0)) {
        M2C_FIELD(&data_02063c00, s32 *, 4) = (s32) (M2C_FIELD(&data_02063c00, s32 *, 4) & ~0x20);
        func_0201a554(M2C_FIELD(&data_02064100, s32 *, 0x1C));
    }
}
