/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02007e44();      /* extern */
extern M2C_UNK data_020e4c30;

void func_020069f0(M2C_UNK arg0) {
    func_02007e44(arg0, 0, 0x14, 8);
    if (M2C_FIELD(&data_020e4c30, s32 *, 8) != 0) {
        M2C_FIELD(&data_020e4c30, s32 *, 8) = (s32) (M2C_FIELD(&data_020e4c30, s32 *, 8) - 1);
    }
}
