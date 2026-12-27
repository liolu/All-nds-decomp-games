/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02021488();                         /* extern */
extern M2C_UNK data_02189c94;
extern M2C_UNK data_02189cc4;
extern M2C_UNK data_02189ce8;
extern M2C_UNK data_0218b530;
extern M2C_UNK data_0218b704;
extern M2C_UNK data_0218b724;
extern M2C_UNK data_0218b748;
extern M2C_UNK data_0218b778;
extern M2C_UNK data_0218b7c8;

void *func_0201fa18(void *arg0, s32 arg1) {
    void *temp_r2;

    M2C_FIELD(arg0, M2C_UNK **, 0)      = &data_0218b7c8;
    M2C_FIELD(arg0, s32 *, 4)           = 5;
    M2C_FIELD(arg0, s32 *, 8)           = arg1;
    M2C_FIELD(arg0, M2C_UNK **, 0)      = &data_0218b704;
    M2C_FIELD(arg0, s32 *, 0xC)         = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x10)   = &data_02189ce8;
    temp_r2                             = arg0 + 0x10;
    M2C_FIELD(temp_r2, s32 *, 4)        = 0x20;
    M2C_FIELD(temp_r2, s32 *, 8)        = 8;
    M2C_FIELD(arg0, M2C_UNK **, 0x10)   = &data_02189cc4;
    M2C_FIELD(temp_r2, M2C_UNK **, 0xC) = &data_02189c94;
    M2C_FIELD(temp_r2, M2C_UNK **, 0xC) = &data_0218b778;
    M2C_FIELD(arg0, M2C_UNK **, 0x10)   = &data_0218b724;
    M2C_FIELD(temp_r2, M2C_UNK **, 0xC) = &data_0218b748;
    M2C_FIELD(arg0, M2C_UNK **, 0)      = &data_0218b530;
    func_02021488(M2C_FIELD(arg0, s32 *, 8));
    return arg0;
}
