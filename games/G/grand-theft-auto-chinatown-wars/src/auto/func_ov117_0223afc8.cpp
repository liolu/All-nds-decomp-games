/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
s32 func_02005174(...);
s32 func_02004b54(...);
void func_0205ca48(...);
void func_ov117_0223acd0(...);
extern M2C_UNK data_021e1a3c;
extern M2C_UNK data_021e1ae8;
extern M2C_UNK data_021e273c;

void func_ov117_0223afc8(void) {
    s8 *base_0;
    s32 temp_r4;

    if (M2C_FIELD(&data_021e1a3c, s32 *, 4) != 0) {
        if (M2C_FIELD(&data_021e273c, s32 *, 0x1C) == 1) {
            temp_r4 = (s32) (func_02004b54(func_02005174(), 0x4C));
            func_0205ca48(&data_021e1ae8, 0, func_02004b54(func_02005174(), 0x49), temp_r4, 0, 0, 0);
            base_0                    = (s8 *) &data_021e1ae8;
            *(s32 *) (base_0 + 0x310) = (s32) (0);
            *(s32 *) (base_0 + 0x314) = (s32) (0);
            return;
        }
        func_ov117_0223acd0(M2C_FIELD(&data_021e1a3c, s32 *, 4));
    }
}
}
