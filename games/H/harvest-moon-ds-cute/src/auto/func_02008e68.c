#include "m2c.h"

M2C_UNK func_0201f45c();                            /* extern */
M2C_UNK func_020b1dec(M2C_UNK **);                  /* extern */
extern M2C_UNK data_02169e70;

M2C_UNK **func_02008e68(M2C_UNK **arg0) {
    *arg0 = &data_02169e70;
    func_0201f45c();
    func_020b1dec(arg0);
    return arg0;
}
