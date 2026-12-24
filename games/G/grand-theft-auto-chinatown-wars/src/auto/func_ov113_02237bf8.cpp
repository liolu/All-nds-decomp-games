/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
s32 func_0201a6b8(...);
s32 func_02004b6c(...);
s32 func_02004b54(...);
void func_0205ca48(...);
void func_020628d0(...);
extern M2C_UNK data_021e1ae8;
extern M2C_UNK func_ov113_02237c74;

void func_ov113_02237bf8(s32 arg0) {
    s8 *base_0;
    s32 temp_r4;

    if ((M2C_FIELD((s8 *) func_0201a6b8(), s32 *, 0xEBC) != -1) && (M2C_FIELD((s8 *) func_0201a6b8(), s32 *, 0x14) != 6)) {
        temp_r4 = (s32) (func_02004b54(func_02004b6c(), 0x1C4));
        func_0205ca48(&data_021e1ae8, 1, func_02004b54(func_02004b6c(), 0x1AE), temp_r4, 0, 0, 0);
        base_0                         = (s8 *) &data_021e1ae8;
        *(M2C_UNK **) (base_0 + 0x310) = (M2C_UNK *) (&func_ov113_02237c74);
        *(s32 *) (base_0 + 0x314)      = (s32) (0);
        return;
    }
    func_020628d0(arg0);
}
}
