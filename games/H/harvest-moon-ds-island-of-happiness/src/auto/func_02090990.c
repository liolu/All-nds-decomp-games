#include "m2c.h"

M2C_UNK func_020909d8();                            /* extern */
extern M2C_UNK data_020d7910;

M2C_UNK **func_02090990(M2C_UNK **arg0) {
    *arg0 = &data_020d7910;
    func_020909d8();
    return arg0;
}
