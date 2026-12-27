/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0201f504();                         /* extern */
extern M2C_UNK data_0217df08;
extern M2C_UNK data_0217df38;
extern M2C_UNK data_0217df5c;
extern M2C_UNK data_0217f714;
extern M2C_UNK data_0217f8e8;
extern M2C_UNK data_0217f908;
extern M2C_UNK data_0217f92c;
extern M2C_UNK data_0217f95c;
extern M2C_UNK data_0217f9ac;

void *func_0201da94(void *arg0, s32 arg1) {
    void *temp_r2;

    M2C_FIELD(arg0, M2C_UNK **, 0)      = &data_0217f9ac;
    M2C_FIELD(arg0, s32 *, 4)           = 5;
    M2C_FIELD(arg0, s32 *, 8)           = arg1;
    M2C_FIELD(arg0, M2C_UNK **, 0)      = &data_0217f8e8;
    M2C_FIELD(arg0, s32 *, 0xC)         = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x10)   = &data_0217df5c;
    temp_r2                             = arg0 + 0x10;
    M2C_FIELD(temp_r2, s32 *, 4)        = 0x20;
    M2C_FIELD(temp_r2, s32 *, 8)        = 8;
    M2C_FIELD(arg0, M2C_UNK **, 0x10)   = &data_0217df38;
    M2C_FIELD(temp_r2, M2C_UNK **, 0xC) = &data_0217df08;
    M2C_FIELD(temp_r2, M2C_UNK **, 0xC) = &data_0217f95c;
    M2C_FIELD(arg0, M2C_UNK **, 0x10)   = &data_0217f908;
    M2C_FIELD(temp_r2, M2C_UNK **, 0xC) = &data_0217f92c;
    M2C_FIELD(arg0, M2C_UNK **, 0)      = &data_0217f714;
    func_0201f504(M2C_FIELD(arg0, s32 *, 8));
    return arg0;
}
