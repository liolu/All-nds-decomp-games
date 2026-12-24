#include "m2c.h"

extern M2C_UNK func_020a420c;
extern M2C_UNK func_020a424c;
extern M2C_UNK func_020a43d0;
extern M2C_UNK func_020a44f8;
extern M2C_UNK func_020a4c78;

void func_020a41b4(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0)         = 0x118;
    M2C_FIELD(arg0, s32 *, 4)         = 3;
    M2C_FIELD(arg0, M2C_UNK **, 8)    = &func_020a43d0;
    M2C_FIELD(arg0, M2C_UNK **, 0xC)  = &func_020a424c;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &func_020a44f8;
    M2C_FIELD(arg0, s32 *, 0x14)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &func_020a4c78;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &func_020a420c;
}
