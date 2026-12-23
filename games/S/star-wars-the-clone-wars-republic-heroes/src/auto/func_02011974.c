/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_01ff8298();                 /* extern */
M2C_UNK func_0201354c();                            /* extern */
extern M2C_UNK data_0209fee8;
extern M2C_UNK data_020a2cd8;
extern M2C_UNK data_020a2d18;

void *func_02011974(void *arg0) {
    func_0201354c();
    M2C_FIELD(arg0, M2C_UNK **, 0x70) = &data_0209fee8;
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020a2cd8;
    M2C_FIELD(arg0, M2C_UNK **, 0x70) = &data_020a2d18;
    M2C_FIELD(arg0, s32 *, 0x74)      = 0;
    M2C_FIELD(arg0, s32 *, 0x78)      = -1;
    M2C_FIELD(arg0, s32 *, 0x7C)      = 0;
    M2C_FIELD(arg0, s32 *, 0x80)      = 0;
    M2C_FIELD(arg0, s32 *, 0x84)      = 0;
    M2C_FIELD(arg0, s32 *, 0xC4)      = 0;
    M2C_FIELD(arg0, s32 *, 0xC8)      = 0;
    M2C_FIELD(arg0, s32 *, 0xCC)      = 1;
    M2C_FIELD(arg0, s32 *, 0xD0)      = -1;
    M2C_FIELD(arg0, s32 *, 0xD4)      = 0;
    func_01ff8298(arg0 + 0x88, 0x14);
    func_01ff8298(arg0 + 0x9C, 0x14);
    func_01ff8298(arg0 + 0xB0, 0x14);
    return arg0;
}
