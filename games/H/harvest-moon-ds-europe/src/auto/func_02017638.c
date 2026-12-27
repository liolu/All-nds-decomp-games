#include "m2c.h"

M2C_UNK func_020bdf00();                            /* extern */
M2C_UNK func_020bf288(M2C_UNK **);                  /* extern */
extern M2C_UNK data_02174a7c;

M2C_UNK **func_02017638(M2C_UNK **arg0) {
    *arg0 = &data_02174a7c;
    func_020bdf00();
    func_020bf288(arg0);
    return arg0;
}
