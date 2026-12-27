#include "m2c.h"

M2C_UNK func_02124f24();                            /* extern */
extern M2C_UNK data_0218c850;

M2C_UNK **func_02124ebc(M2C_UNK **arg0) {
    *arg0 = &data_0218c850;
    func_02124f24();
    return arg0;
}
