#include "m2c.h"

M2C_UNK func_0203c898();                  /* extern */
M2C_UNK func_0206139c();                            /* extern */
extern M2C_UNK data_020d1828;

M2C_UNK **func_020611c8(M2C_UNK **arg0) {
    *arg0 = &data_020d1828;
    func_0206139c();
    func_0203c898(arg0);
    return arg0;
}
