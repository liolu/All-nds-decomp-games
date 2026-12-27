#include "m2c.h"

M2C_UNK func_0203c898();                  /* extern */
M2C_UNK func_02069bcc();                            /* extern */
extern M2C_UNK data_020d2778;

M2C_UNK **func_02069b34(M2C_UNK **arg0) {
    *arg0 = &data_020d2778;
    func_02069bcc();
    func_0203c898(arg0);
    return arg0;
}
