#include "m2c.h"

M2C_UNK func_0202d1a0();                            /* extern */
M2C_UNK func_0202d70c();                  /* extern */
extern M2C_UNK data_02093814;

M2C_UNK **func_0202d0cc(M2C_UNK **arg0) {
    *arg0 = &data_02093814;
    func_0202d1a0();
    func_0202d70c(arg0);
    return arg0;
}
