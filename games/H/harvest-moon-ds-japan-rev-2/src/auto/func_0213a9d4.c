/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020c3008();                         /* extern */
extern M2C_UNK data_0218e7b4;

void *func_0213a9d4(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0218e7b4;
    func_020c3008(M2C_FIELD(arg0, s32 *, 4));
    M2C_FIELD(arg0, s32 *, 4) = 0;
    return arg0;
}
