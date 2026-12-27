/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020309e4(); /* extern */
extern M2C_UNK data_0218cde4;

void *func_02036000(void *arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3) {
    func_020309e4(arg0, arg1, arg2, 1, 0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0218cde4;
    M2C_FIELD(arg0, s32 *, 0xBD90) = arg3;
    M2C_FIELD(arg0, s32 *, 0xBE04) = 0;
    return arg0;
}
