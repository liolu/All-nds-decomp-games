#include "m2c.h"

M2C_UNK func_02029180();                  /* extern */
M2C_UNK func_020aa7d0();                            /* extern */
extern M2C_UNK data_020c6a58;

M2C_UNK **func_020aa7a8(M2C_UNK **arg0) {
    *arg0 = &data_020c6a58;
    func_020aa7d0();
    func_02029180(arg0);
    return arg0;
}
