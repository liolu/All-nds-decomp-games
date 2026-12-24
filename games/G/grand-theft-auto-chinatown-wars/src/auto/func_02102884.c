/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_021038f8();                            /* extern */
M2C_UNK func_02103904();                            /* extern */
M2C_UNK func_0211c0f8();                            /* extern */
extern M2C_UNK data_021f2250;

void func_02102884(void) {
    if (M2C_FIELD(&data_021f2250, s32 *, 4) == 1) {
        M2C_FIELD(&data_021f2250, s32 *, 0) = 1;
    } else if (M2C_FIELD(&data_021f2250, s32 *, 0x10) == 0) {
        func_021038f8();
        func_0211c0f8();
        func_02103904();
    }
    M2C_FIELD(&data_021f2250, s32 *, 8) = 0;
    if (M2C_FIELD(&data_021f2250, void **, 0xC) != NULL) {
        M2C_FIELD(M2C_FIELD(&data_021f2250, void **, 0xC), s32 *, 0x20) = 0;
    }
}
