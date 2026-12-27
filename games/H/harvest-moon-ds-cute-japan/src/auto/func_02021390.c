/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02021488();                         /* extern */
extern M2C_UNK data_0218b7a8;
extern M2C_UNK data_0218b7c8;

void *func_02021390(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0218b7c8;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, s32 *, 8)      = arg1;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0218b7a8;
    func_02021488(M2C_FIELD(arg0, s32 *, 8));
    return arg0;
}
