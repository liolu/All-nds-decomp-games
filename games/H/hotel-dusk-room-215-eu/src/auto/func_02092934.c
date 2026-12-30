#include "m2c.h"

s32 func_02005c60();
s32 func_02005b38();
extern M2C_UNK data_02100e74;

void func_02092934(void *arg0) {
    s32 var_r0;

    if (M2C_FIELD(arg0, u8 *, 0x2F8) == 0) {
        if (M2C_FIELD(arg0, s32 *, 0x224) == 0) {
            M2C_FIELD(arg0, s32 *, 0x2E8) = func_02005c60(&data_02100e74, 3, 0xC000);
            var_r0                        = func_02005c60(&data_02100e74, 3, 0xC000);
        } else {
            M2C_FIELD(arg0, s32 *, 0x2E8) = func_02005c60(&data_02100e74, 1, 0xC000);
            var_r0                        = func_02005c60(&data_02100e74, 1, 0xC000);
        }
        M2C_FIELD(arg0, s32 *, 0x2EC) = var_r0;
        M2C_FIELD(arg0, s32 *, 0x2F0) = func_02005b38(&data_02100e74, 1, 0x40);
        M2C_FIELD(arg0, s32 *, 0x2F4) = func_02005b38(&data_02100e74, 1, 0x40);
        M2C_FIELD(arg0, u8 *, 0x2F8)  = 1U;
    }
    if (M2C_FIELD(arg0, s32 *, 0x230) == 1) {
        M2C_FIELD(arg0, s32 *, 0x230) = 0;
    }
}
