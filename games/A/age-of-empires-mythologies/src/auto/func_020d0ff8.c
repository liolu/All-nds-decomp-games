/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02053e10();                   /* extern */
extern M2C_UNK data_0214d6e4;
extern M2C_UNK data_0214d704;

void *func_020d0ff8(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0214d6e4;
    M2C_FIELD(arg0, s8 *, 4)       = 0;
    M2C_FIELD(arg0, s8 *, 5)       = 0;
    func_02053e10(&data_0214d704);
    return arg0;
}
