/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020ee984();              /* extern */
extern M2C_UNK data_02147fa4;

void func_020dbc54(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x50) = func_020ee984(&data_02147fa4, 1);
    M2C_FIELD(arg0, s32 *, 0x54) = (s32) ((M2C_FIELD(arg0, s32 *, 0x2C) * 0x10) + 8);
    M2C_FIELD(arg0, s32 *, 0x58) = (s32) ((M2C_FIELD(arg0, s32 *, 0x30) * 0x10) + 8);
    M2C_FIELD(arg0, s32 *, 0x5C) = 0x64;
}
