/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0202b4b8();                      /* extern */
M2C_UNK func_020ab278();                            /* extern */
extern M2C_UNK data_0212b85c;

void *func_020c0ab4(void *arg0) {
    func_020ab278();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0212b85c;
    M2C_FIELD(arg0, s32 *, 0x384)  = -1;
    M2C_FIELD(arg0, s32 *, 0x388)  = -1;
    M2C_FIELD(arg0, s32 *, 0x38C)  = 0;
    M2C_FIELD(arg0, s32 *, 0x390)  = 0;
    M2C_FIELD(arg0, s32 *, 0x394)  = 0;
    M2C_FIELD(arg0, s8 *, 0x39C)   = 0;
    M2C_FIELD(arg0, s8 *, 0x3B8)   = 0;
    M2C_FIELD(arg0, s32 *, 0x3BC)  = 0;
    M2C_FIELD(arg0, s32 *, 0x3C0)  = 0;
    M2C_FIELD(arg0, s8 *, 0x3C4)   = 0;
    M2C_FIELD(arg0, s8 *, 0x3CC)   = 0;
    M2C_FIELD(arg0, s8 *, 0x3F4)   = 0;
    func_0202b4b8(arg0 + 0x3AC);
    M2C_FIELD(arg0, s32 *, 0x28)  = 2;
    M2C_FIELD(arg0, s16 *, 0x3C6) = 0;
    M2C_FIELD(arg0, s16 *, 0x3C8) = 0;
    M2C_FIELD(arg0, s16 *, 0x3CA) = 0;
    func_0202b4b8(arg0 + 0x3D0);
    func_0202b4b8(arg0 + 0x3DC);
    func_0202b4b8(arg0 + 0x3E8);
    return arg0;
}
