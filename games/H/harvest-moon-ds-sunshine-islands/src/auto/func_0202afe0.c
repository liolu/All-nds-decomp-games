#include "m2c.h"

M2C_UNK func_02028b60();                            /* extern */
M2C_UNK func_02029180();                  /* extern */
extern M2C_UNK data_020bc37c;

M2C_UNK **func_0202afe0(M2C_UNK **arg0) {
    *arg0 = &data_020bc37c;
    func_02028b60();
    func_02029180(arg0);
    return arg0;
}
