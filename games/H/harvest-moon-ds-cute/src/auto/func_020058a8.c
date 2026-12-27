#include "m2c.h"

M2C_UNK func_0201b9cc();                            /* extern */
M2C_UNK func_020b1dec(M2C_UNK **);                  /* extern */
extern M2C_UNK data_02169a38;

M2C_UNK **func_020058a8(M2C_UNK **arg0) {
    *arg0 = &data_02169a38;
    func_0201b9cc();
    func_020b1dec(arg0);
    return arg0;
}
