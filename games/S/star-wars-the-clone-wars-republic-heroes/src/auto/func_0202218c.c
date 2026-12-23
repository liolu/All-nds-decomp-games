/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_020a38a4;
extern M2C_UNK data_020accdc;
extern M2C_UNK data_020c4268;

void func_0202218c(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a38a4;
    M2C_FIELD(arg0, s32 *, 4)      = arg1;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
    if (M2C_FIELD(arg0, s32 *, 4) == 0) {
        M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(&data_020accdc, s32 *, 4);
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x14) = &data_020c4268;
}
