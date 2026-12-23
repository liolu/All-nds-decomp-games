/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_020ab278();                            /* extern */
M2C_UNK func_020c5114();                      /* extern */
extern M2C_UNK data_0212c5fc;

void *func_020c2e80(void *arg0) {
    func_020ab278();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0212c5fc;
    M2C_FIELD(arg0, s32 *, 0x384)  = -1;
    M2C_FIELD(arg0, s32 *, 0x388)  = -1;
    M2C_FIELD(arg0, s8 *, 0x38C)   = 0;
    M2C_FIELD(arg0, s8 *, 0x38D)   = 0;
    M2C_FIELD(arg0, s16 *, 0x38E)  = 0;
    M2C_FIELD(arg0, s32 *, 0x390)  = 0;
    M2C_FIELD(arg0, s32 *, 0x394)  = 0;
    M2C_FIELD(arg0, s32 *, 0x398)  = -1;
    M2C_FIELD(arg0, s32 *, 0x39C)  = -1;
    M2C_FIELD(arg0, s32 *, 0x3A0)  = 0;
    M2C_FIELD(arg0, s32 *, 0x3A4)  = 0;
    func_020c5114(arg0 + 0x3A8);
    M2C_FIELD(arg0, s32 *, 0x3B4) = 0;
    M2C_FIELD(arg0, s32 *, 0x3B8) = 0;
    M2C_FIELD(arg0, s32 *, 0x3BC) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C0) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C4) = 0;
    M2C_FIELD(arg0, s16 *, 0x3C8) = 0;
    M2C_FIELD(arg0, s16 *, 0x3CA) = 0;
    M2C_FIELD(arg0, s16 *, 0x3CC) = 0;
    M2C_FIELD(arg0, s16 *, 0x3CE) = 0;
    M2C_FIELD(arg0, s32 *, 0x3D0) = -1;
    M2C_FIELD(arg0, s32 *, 0x3D4) = 0;
    M2C_FIELD(arg0, s32 *, 0x3D8) = 0;
    M2C_FIELD(arg0, s8 *, 0x3DC)  = 0;
    M2C_FIELD(arg0, s32 *, 0x28)  = 0;
    M2C_FIELD(arg0, s32 *, 0x30)  = 0;
    return arg0;
}
