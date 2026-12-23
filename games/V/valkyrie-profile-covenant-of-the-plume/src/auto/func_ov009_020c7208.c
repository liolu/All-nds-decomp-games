#include "m2c.h"

M2C_UNK func_020583fc();                            /* extern */
extern M2C_UNK data_ov009_020c9614;
extern M2C_UNK data_ov009_020c9658;
extern M2C_UNK data_ov009_020c9670;
extern M2C_UNK data_ov009_020c96b4;

void *func_ov009_020c7208(void *arg0) {
    func_020583fc();
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_ov009_020c9614;
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &data_ov009_020c9658;
    M2C_FIELD(arg0, s32 *, 0x60)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_ov009_020c9670;
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &data_ov009_020c96b4;
    M2C_FIELD(arg0, s32 *, 0x64)      = 9;
    M2C_FIELD(arg0, s32 *, 0x68)      = 0xA;
    return arg0;
}
