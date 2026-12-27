#include "m2c.h"

M2C_UNK func_020455a4();                  /* extern */
M2C_UNK func_020455d0();                  /* extern */
M2C_UNK func_020844e4();                            /* extern */
extern M2C_UNK data_020d474c;

M2C_UNK **func_020844b4(M2C_UNK **arg0) {
    *arg0 = &data_020d474c;
    func_020844e4();
    func_020455a4(arg0);
    func_020455d0(arg0);
    return arg0;
}
