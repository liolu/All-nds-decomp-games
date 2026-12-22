/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0202584c();              /* extern */
M2C_UNK func_02034e90();                            /* extern */
M2C_UNK func_02042368();                      /* extern */
extern M2C_UNK data_020703ac;
extern M2C_UNK data_020703fc;

void *func_02041e78(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_02034e90();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020703ac;
    M2C_FIELD(arg0, s32 *, 0x1C)   = arg1;
    M2C_FIELD(arg0, s32 *, 0x20)   = arg2;
    func_0202584c(arg0 + 0x24, &data_020703fc);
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
    func_02042368(arg0);
    return arg0;
}
