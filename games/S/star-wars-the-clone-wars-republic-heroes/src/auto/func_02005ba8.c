/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_0209fee8;
extern M2C_UNK data_020a1f34;
extern M2C_UNK data_020a1f68;
extern M2C_UNK data_020a20dc;

void func_02005ba8(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020a20dc;
    M2C_FIELD(arg0, s32 *, 0x1C)      = 0x34D9;
    M2C_FIELD(arg0, s32 *, 0x20)      = 0x3348;
    M2C_FIELD(arg0, s32 *, 0x28)      = 0x3E8;
    M2C_FIELD(arg0, M2C_UNK **, 0x2C) = &data_0209fee8;
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020a1f34;
    M2C_FIELD(arg0, M2C_UNK **, 0x2C) = &data_020a1f68;
    M2C_FIELD(arg0, s8 *, 0x34)       = 0;
    M2C_FIELD(arg0, s32 *, 0x38)      = -1;
}
