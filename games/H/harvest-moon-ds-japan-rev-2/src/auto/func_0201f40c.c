/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0201f504();                         /* extern */
extern M2C_UNK data_0217f98c;
extern M2C_UNK data_0217f9ac;

void *func_0201f40c(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0217f9ac;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, s32 *, 8)      = arg1;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0217f98c;
    func_0201f504(M2C_FIELD(arg0, s32 *, 8));
    return arg0;
}
