#include "m2c.h"

s32 func_02005b38();     /* extern */
s32 func_02005c60();     /* extern */
extern M2C_UNK data_02100e74;

void func_020302c8(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x14268) = func_02005c60(&data_02100e74, 2, 0x2000);
    M2C_FIELD(arg0, s32 *, 0x1426C) = func_02005c60(&data_02100e74, 2, 0x2000);
    M2C_FIELD(arg0, s32 *, 0x14270) = func_02005c60(&data_02100e74, 2, 0x2000);
    M2C_FIELD(arg0, s32 *, 0x14274) = func_02005b38(&data_02100e74, 1, 0x1000);
    M2C_FIELD(arg0, s32 *, 0x14278) = func_02005b38(&data_02100e74, 1, 0x1000);
    M2C_FIELD(arg0, s32 *, 0x1427C) = func_02005b38(&data_02100e74, 1, 0x1000);
}
