/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
s32 func_02004b6c(...);
s32 func_02004b54(...);
void func_0205ca48(...);
extern M2C_UNK data_021e1a3c;
extern M2C_UNK data_021e1ae8;
extern M2C_UNK func_ov113_02237d3c;

void func_ov113_022382f0(void) {
    s8 *base_0;
    s32 temp_r4;

    if (M2C_FIELD(M2C_FIELD(&data_021e1a3c, s8 **, 4), s32 *, 0x3D8) != 0) {
        temp_r4 = (s32) (func_02004b54(func_02004b6c(), 0x1A5));
        func_0205ca48((s32) &data_021e1ae8, 1, func_02004b54(func_02004b6c(), 0x1AE), temp_r4, 0, 0, 0);
        base_0                         = (s8 *) &data_021e1ae8;
        *(M2C_UNK **) (base_0 + 0x310) = (M2C_UNK *) (&func_ov113_02237d3c);
        *(s32 *) (base_0 + 0x314)      = (s32) (0);
    }
}
}
