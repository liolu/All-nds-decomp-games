#include "m2c.h"

s32 func_02005a8c();     /* extern */
s32 func_02005bb4();     /* extern */
extern M2C_UNK data_020fde94;

void func_0202f888(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x14268) = func_02005bb4(&data_020fde94, 2, 0x2000);
    M2C_FIELD(arg0, s32 *, 0x1426C) = func_02005bb4(&data_020fde94, 2, 0x2000);
    M2C_FIELD(arg0, s32 *, 0x14270) = func_02005bb4(&data_020fde94, 2, 0x2000);
    M2C_FIELD(arg0, s32 *, 0x14274) = func_02005a8c(&data_020fde94, 1, 0x1000);
    M2C_FIELD(arg0, s32 *, 0x14278) = func_02005a8c(&data_020fde94, 1, 0x1000);
    M2C_FIELD(arg0, s32 *, 0x1427C) = func_02005a8c(&data_020fde94, 1, 0x1000);
}
