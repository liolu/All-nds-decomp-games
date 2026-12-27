#include "m2c.h"

M2C_UNK func_02010da8();                  /* extern */
M2C_UNK func_0207cb44();                            /* extern */
extern M2C_UNK data_020e79b8;

M2C_UNK **func_020778e0(M2C_UNK **arg0) {
    *arg0 = &data_020e79b8;
    func_0207cb44();
    func_02010da8(arg0);
    return arg0;
}
