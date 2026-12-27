#include "m2c.h"

M2C_UNK func_02028b60();                            /* extern */
extern M2C_UNK data_020bc37c;

M2C_UNK **func_0202aec0(M2C_UNK **arg0) {
    *arg0 = &data_020bc37c;
    func_02028b60();
    return arg0;
}
