#include "m2c.h"

M2C_UNK func_0201ed10();                            /* extern */
M2C_UNK func_020b1dec(M2C_UNK **);                  /* extern */
extern M2C_UNK data_02169a58;

M2C_UNK **func_0200586c(M2C_UNK **arg0) {
    *arg0 = &data_02169a58;
    func_0201ed10();
    func_020b1dec(arg0);
    return arg0;
}
