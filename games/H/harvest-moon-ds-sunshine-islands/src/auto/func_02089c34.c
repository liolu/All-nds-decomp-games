#include "m2c.h"

M2C_UNK func_02029180();                  /* extern */
M2C_UNK func_0208a024();                            /* extern */
extern M2C_UNK data_020c52cc;

M2C_UNK **func_02089c34(M2C_UNK **arg0) {
    *arg0 = &data_020c52cc;
    func_0208a024();
    func_02029180(arg0);
    return arg0;
}
