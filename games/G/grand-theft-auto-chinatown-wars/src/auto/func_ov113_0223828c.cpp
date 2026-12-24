/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
s32 func_0201bb90(...);
s32 func_0201bbe8(...);
s32 func_02004b6c(...);
s32 func_02004b54(...);
void func_0205ca48(...);
extern M2C_UNK data_021e1a3c;
extern M2C_UNK data_021e1ae8;

void func_ov113_0223828c(void) {
    s8 *base_0;
    s32 temp_r4;

    func_0201bb90();
    if ((u32) func_0201bbe8() >= 8U) {
        temp_r4 = (s32) (func_02004b54(func_02004b6c(), 0x1C6));
        func_0205ca48((s32) &data_021e1ae8, 0, func_02004b54(func_02004b6c(), 0xD3), temp_r4, 0, 0, 0);
        base_0                    = (s8 *) &data_021e1ae8;
        *(s32 *) (base_0 + 0x310) = (s32) (0);
        *(s32 *) (base_0 + 0x314) = (s32) (0);
        return;
    }
    M2C_FIELD(M2C_FIELD(&data_021e1a3c, s8 **, 4), s32 *, 0xA4) = (s32) (1);
}
}
