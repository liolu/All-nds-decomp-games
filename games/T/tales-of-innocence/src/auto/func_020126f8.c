/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02014940();                            /* extern */
M2C_UNK func_0206e494();                         /* extern */
extern M2C_UNK data_020800e0;
extern M2C_UNK data_02080124;

void *func_020126f8(void *arg0) {
    func_02014940();
    func_0206e494(arg0 + 4);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020800e0;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_02080124;
    return arg0;
}
