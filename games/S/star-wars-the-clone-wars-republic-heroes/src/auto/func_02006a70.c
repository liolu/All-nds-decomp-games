/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020069fc();                            /* extern */
extern M2C_UNK data_020a2150;
extern M2C_UNK data_020a2184;

void *func_02006a70(void *arg0, s32 arg1, s32 arg2) {
    func_020069fc();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a2150;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_020a2184;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
    M2C_FIELD(arg0, s32 *, 0x14)   = arg1;
    M2C_FIELD(arg0, s32 *, 0x18)   = arg2;
    M2C_FIELD(arg0, s8 *, 0x1C)    = 0;
    return arg0;
}
