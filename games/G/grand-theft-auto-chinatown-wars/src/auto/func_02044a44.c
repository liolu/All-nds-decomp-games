/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02043928();                            /* extern */
extern M2C_UNK data_0215c848;

void *func_02044a44(void *arg0) {
    func_02043928();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0215c848;
    M2C_FIELD(arg0, s8 *, 0x9A)    = -1;
    return arg0;
}
