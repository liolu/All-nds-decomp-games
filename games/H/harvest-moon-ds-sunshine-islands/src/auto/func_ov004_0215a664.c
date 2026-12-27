#include "m2c.h"

M2C_UNK func_02029180();                  /* extern */
M2C_UNK func_ov004_02155d64();            /* extern */
M2C_UNK func_ov004_0215a8b0();                      /* extern */
extern M2C_UNK data_ov004_0215d444;

M2C_UNK **func_ov004_0215a664(M2C_UNK **arg0) {
    *arg0 = &data_ov004_0215d444;
    func_ov004_0215a8b0();
    func_ov004_02155d64(arg0);
    func_02029180(arg0);
    return arg0;
}
