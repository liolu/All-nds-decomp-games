/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
s32 func_020110b4(...);
s32 func_02005174(...);
s32 func_02004b54(...);
void func_0205ca48(...);
s32 func_02004b6c(...);
extern M2C_UNK data_021818e4;
extern M2C_UNK data_021e1ae8;
extern M2C_UNK data_021e1e1c;
extern M2C_UNK data_021f1e94;
extern M2C_UNK func_02069520;
extern M2C_UNK func_ov155_02235d00;

void func_ov155_02235a08(void) {
    s8 *base_0;
    s8 *base_1;
    s32 temp_r4;
    s32 temp_r4_2;

    if (M2C_FIELD(&data_021f1e94, u8 *, 0x19) != 0) {
        func_020110b4(&data_021818e4, 0x1BB, 0x7F, 2, 2, 0, 0);
        M2C_FIELD(&data_021e1e1c, s8 *, 8) = (s8) (1);
        temp_r4                            = (s32) (func_02004b54(func_02005174(), 0x48));
        func_0205ca48(&data_021e1ae8, 0, func_02004b54(func_02005174(), 0x49), temp_r4, 0, 0, 0);
        base_0                         = (s8 *) &data_021e1ae8;
        *(M2C_UNK **) (base_0 + 0x310) = (M2C_UNK *) (&func_02069520);
        *(s32 *) (base_0 + 0x314)      = (s32) (0);
        return;
    }
    func_020110b4(&data_021818e4, 0x18C, 0x7F, 2, 2, 0, 0);
    M2C_FIELD(&data_021e1e1c, s8 *, 8) = (s8) (1);
    temp_r4_2                          = (s32) (func_02004b54(func_02004b6c(), 0x1C1));
    func_0205ca48(&data_021e1ae8, 1, func_02004b54(func_02004b6c(), 0x1AE), temp_r4_2, 0, 0, 0);
    base_1                         = (s8 *) &data_021e1ae8;
    *(M2C_UNK **) (base_1 + 0x310) = (M2C_UNK *) (&func_ov155_02235d00);
    *(s32 *) (base_1 + 0x314)      = (s32) (0);
}
}
