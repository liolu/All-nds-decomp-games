/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02010000();             /* extern */
M2C_UNK func_02010910();                            /* extern */
extern M2C_UNK data_020cbe7c;

void *func_0202f328(void *arg0) {
    func_02010910();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020cbe7c;
    M2C_FIELD(arg0, s8 *, 0x1E)    = 1;
    func_02010000(arg0, 2);
    return arg0;
}
