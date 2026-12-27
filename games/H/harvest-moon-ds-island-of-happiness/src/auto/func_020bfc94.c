#include "m2c.h"

M2C_UNK func_0203c898();                  /* extern */
M2C_UNK func_020bfcbc();                            /* extern */
extern M2C_UNK data_020dfea0;

M2C_UNK **func_020bfc94(M2C_UNK **arg0) {
    *arg0 = &data_020dfea0;
    func_020bfcbc();
    func_0203c898(arg0);
    return arg0;
}
