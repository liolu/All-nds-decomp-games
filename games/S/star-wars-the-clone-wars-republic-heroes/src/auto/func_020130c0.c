/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0201e584();                      /* extern */
extern M2C_UNK data_0209fee8;
extern M2C_UNK data_020a20dc;
extern M2C_UNK data_020a2dfc;
extern M2C_UNK data_020a2e30;

void *func_020130c0(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020a20dc;
    M2C_FIELD(arg0, s32 *, 0x1C)      = 0x34D9;
    M2C_FIELD(arg0, s32 *, 0x20)      = 0x3415;
    M2C_FIELD(arg0, s32 *, 0x28)      = 0x3E8;
    M2C_FIELD(arg0, M2C_UNK **, 0x2C) = &data_0209fee8;
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020a2dfc;
    M2C_FIELD(arg0, M2C_UNK **, 0x2C) = &data_020a2e30;
    M2C_FIELD(arg0, s32 *, 0x30)      = arg1;
    M2C_FIELD(arg0, s32 *, 0x34)      = arg2;
    M2C_FIELD(arg0, s32 *, 0x4C)      = -1;
    func_0201e584(arg0 + 0x54);
    M2C_FIELD(arg0, s32 *, 0x74) = -1;
    return arg0;
}
