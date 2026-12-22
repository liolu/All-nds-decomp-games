#include "m2c.h"

M2C_UNK func_0202d70c();                  /* extern */
M2C_UNK func_02057164();         /* extern */
extern M2C_UNK data_020a1b28;

M2C_UNK **func_02057114(M2C_UNK **arg0) {
    *arg0 = &data_020a1b28;
    func_02057164(arg0, 1);
    func_0202d70c(arg0);
    return arg0;
}
