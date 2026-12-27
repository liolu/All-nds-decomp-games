#include "m2c.h"

M2C_UNK func_0203c898();                  /* extern */
M2C_UNK func_020909d8();                            /* extern */
extern M2C_UNK data_020d7910;

M2C_UNK **func_020909b0(M2C_UNK **arg0) {
    *arg0 = &data_020d7910;
    func_020909d8();
    func_0203c898(arg0);
    return arg0;
}
