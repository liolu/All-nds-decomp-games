#include "m2c.h"

s32 func_02005a7c();     /* extern */
s32 func_02005ba4();     /* extern */
extern M2C_UNK data_020fddd4;

void func_0202fc94(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x14268) = func_02005ba4(&data_020fddd4, 2, 0x2000);
    M2C_FIELD(arg0, s32 *, 0x1426C) = func_02005ba4(&data_020fddd4, 2, 0x2000);
    M2C_FIELD(arg0, s32 *, 0x14270) = func_02005ba4(&data_020fddd4, 2, 0x2000);
    M2C_FIELD(arg0, s32 *, 0x14274) = func_02005a7c(&data_020fddd4, 1, 0x1000);
    M2C_FIELD(arg0, s32 *, 0x14278) = func_02005a7c(&data_020fddd4, 1, 0x1000);
    M2C_FIELD(arg0, s32 *, 0x1427C) = func_02005a7c(&data_020fddd4, 1, 0x1000);
}
