#include "m2c.h"

extern M2C_UNK data_020a9544;
extern M2C_UNK data_020a9554;
extern M2C_UNK data_020a9638;
extern M2C_UNK data_020a964c;

void func_02061edc(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &data_020a9554;
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020a9544;
    M2C_FIELD(arg0, s32 *, 4)         = 0x73656420;
    M2C_FIELD(arg0, s32 *, 8)         = 0;
    M2C_FIELD(arg0, s32 *, 0xC)       = -0x40;
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020a9638;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &data_020a964c;
}
