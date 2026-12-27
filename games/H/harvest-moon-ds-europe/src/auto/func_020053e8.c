#include "m2c.h"

M2C_UNK func_02022974();                            /* extern */
M2C_UNK func_020bf288(M2C_UNK **);                  /* extern */
extern M2C_UNK data_02174998;

M2C_UNK **func_020053e8(M2C_UNK **arg0) {
    *arg0 = &data_02174998;
    func_02022974();
    func_020bf288(arg0);
    return arg0;
}
