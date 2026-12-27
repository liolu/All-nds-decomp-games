#include "m2c.h"

M2C_UNK func_020455a4();                  /* extern */
M2C_UNK func_020455d0();                  /* extern */
M2C_UNK func_0208e898();                            /* extern */
extern M2C_UNK data_020d7548;

M2C_UNK **func_0208e868(M2C_UNK **arg0) {
    *arg0 = &data_020d7548;
    func_0208e898();
    func_020455a4(arg0);
    func_020455d0(arg0);
    return arg0;
}
