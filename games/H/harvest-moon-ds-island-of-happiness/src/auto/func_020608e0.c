#include "m2c.h"

M2C_UNK func_0203c898();                  /* extern */
M2C_UNK func_02060ecc();                            /* extern */
extern M2C_UNK data_020d1868;

M2C_UNK **func_020608e0(M2C_UNK **arg0) {
    *arg0 = &data_020d1868;
    func_02060ecc();
    func_0203c898(arg0);
    return arg0;
}
