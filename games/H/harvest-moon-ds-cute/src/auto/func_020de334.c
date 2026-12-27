#include "m2c.h"

M2C_UNK func_020de5d8();                            /* extern */
M2C_UNK func_020b1dec(M2C_UNK **);                  /* extern */
extern M2C_UNK data_021781b0;

M2C_UNK **func_020de334(M2C_UNK **arg0) {
    *arg0 = &data_021781b0;
    func_020de5d8();
    func_020b1dec(arg0);
    return arg0;
}
