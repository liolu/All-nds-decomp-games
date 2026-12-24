/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
s32 func_02004b54(...);
s32 func_02004b6c(...);
M2C_UNK func_020515b8(...);
M2C_UNK func_0205ca48(...);
s32 func_020b3528(...);
extern M2C_UNK data_021e1a3c;
extern M2C_UNK data_021e1ae8;
extern M2C_UNK data_021ebff0;

void func_ov133_02235464(void) {
    s8 *base_0;
    s32 temp_r4;

    if (func_020b3528(&data_021ebff0) == 0) {
        temp_r4 = (s32) (func_02004b54(func_02004b6c(), 0x1C9));
        func_0205ca48(&data_021e1ae8, 0, func_02004b54(func_02004b6c(), 0x1AE), temp_r4, 0, 0, 0);
        base_0                    = (s8 *) &data_021e1ae8;
        *(s32 *) (base_0 + 0x310) = (s32) (0);
        *(s32 *) (base_0 + 0x314) = (s32) (0);
        return;
    }
    func_020515b8(&data_021e1a3c, 7, 0, 0, 0, 0);
}
}
