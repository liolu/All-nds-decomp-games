/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02100740();               /* extern */
extern M2C_UNK data_021f2ab4;

void func_0210f1b8(void) {
    if (M2C_FIELD(&data_021f2ab4, s32 *, 4) != 0) {
        func_02100740(1, M2C_FIELD(&data_021f2ab4, s32 *, 4), 0);
        M2C_FIELD(&data_021f2ab4, s32 *, 4) = 0;
    }
    if (M2C_FIELD(&data_021f2ab4, s32 *, 0) != 0) {
        func_02100740(1, M2C_FIELD(&data_021f2ab4, s32 *, 0), 0);
        M2C_FIELD(&data_021f2ab4, s32 *, 0) = 0;
    }
}
