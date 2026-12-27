#include "m2c.h"

M2C_UNK func_020b7e24();                            /* extern */
extern M2C_UNK data_020ddc0c;

M2C_UNK **func_020b7ddc(M2C_UNK **arg0) {
    *arg0 = &data_020ddc0c;
    func_020b7e24();
    return arg0;
}
