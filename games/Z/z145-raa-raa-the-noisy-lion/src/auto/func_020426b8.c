/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02025b24();              /* extern */
M2C_UNK func_02034f74();                            /* extern */
M2C_UNK func_02042ba8();                      /* extern */
extern M2C_UNK data_0207391c;
extern M2C_UNK data_0207396c;

void *func_020426b8(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_02034f74();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0207391c;
    M2C_FIELD(arg0, s32 *, 0x1C)   = arg1;
    M2C_FIELD(arg0, s32 *, 0x20)   = arg2;
    func_02025b24(arg0 + 0x24, &data_0207396c);
    M2C_FIELD(arg0, s32 *, 0x30) = 1;
    M2C_FIELD(arg0, s32 *, 0x34) = 0xA;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = arg3;
    M2C_FIELD(arg0, s16 *, 0x48) = 0;
    M2C_FIELD(arg0, s16 *, 0x4A) = 0;
    M2C_FIELD(arg0, s16 *, 0x4C) = 0;
    M2C_FIELD(arg0, s16 *, 0x4E) = 0;
    M2C_FIELD(arg0, s16 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x54) = 1;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    func_02042ba8(arg0);
    return arg0;
}
