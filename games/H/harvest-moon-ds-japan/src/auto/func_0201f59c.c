/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0201f694();                         /* extern */
extern M2C_UNK data_0218158c;
extern M2C_UNK data_021815ac;

void *func_0201f59c(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021815ac;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, s32 *, 8)      = arg1;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0218158c;
    func_0201f694(M2C_FIELD(arg0, s32 *, 8));
    return arg0;
}
