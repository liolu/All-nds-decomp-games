/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020aab9c();                         /* extern */
M2C_UNK func_020ac858();             /* extern */
extern M2C_UNK data_021000f8;

void *func_020ac7ac(void *arg0, M2C_UNK arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021000f8;
    func_020aab9c(arg0 + 4);
    M2C_FIELD(arg0, s8 *, 0x1C) = 0;
    M2C_FIELD(arg0, s8 *, 0x1D) = 0;
    func_020ac858(arg0, arg1);
    return arg0;
}
