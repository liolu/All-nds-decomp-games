/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020a073c;
extern M2C_UNK data_020a8614;

void func_0202dfe8(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a073c;
    M2C_FIELD(arg0, M2C_UNK **, 4) = NULL;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    M2C_FIELD(arg0, s16 *, 0xC)    = 0;
    if (arg1 != 0) {
        M2C_FIELD(arg0, M2C_UNK **, 4) = &data_020a8614;
        M2C_FIELD(arg0, s32 *, 8)      = 1;
    }
}
