#include "m2c.h"

M2C_UNK func_02045e40();                            /* extern */
extern M2C_UNK data_020de9ac;

M2C_UNK **func_0207ba44(M2C_UNK **arg0) {
    *arg0 = &data_020de9ac;
    func_02045e40();
    return arg0;
}
