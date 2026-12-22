#include "m2c.h"

M2C_UNK func_020c93ac();                            /* extern */
extern M2C_UNK data_020dca34;
extern M2C_UNK data_020dca90;

void *func_0203ca54(void *arg0) {
    func_020c93ac();
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020dca34;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &data_020dca90;
    return arg0;
}
