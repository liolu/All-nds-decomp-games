#include "m2c.h"

M2C_UNK func_02060ecc();                            /* extern */
extern M2C_UNK data_020d1868;

M2C_UNK **func_020608c0(M2C_UNK **arg0) {
    *arg0 = &data_020d1868;
    func_02060ecc();
    return arg0;
}
