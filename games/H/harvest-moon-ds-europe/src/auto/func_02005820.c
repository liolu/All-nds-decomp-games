#include "m2c.h"

M2C_UNK func_020bdf00();                            /* extern */
extern M2C_UNK data_02174a7c;

M2C_UNK **func_02005820(M2C_UNK **arg0) {
    *arg0 = &data_02174a7c;
    func_020bdf00();
    return arg0;
}
