/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0201bf7c();                      /* extern */
extern M2C_UNK data_020c6104;
extern M2C_UNK data_020c6d9c;

void *func_0201922c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020c6104;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020c6d9c;
    func_0201bf7c(arg0 + 0x7C);
    M2C_FIELD(arg0, s8 *, 0x70) = 0;
    return arg0;
}
