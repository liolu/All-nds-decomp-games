#include "m2c.h"

M2C_UNK func_0203c898();                  /* extern */
M2C_UNK func_02084a1c();                            /* extern */
M2C_UNK func_02085364();                  /* extern */
extern M2C_UNK data_020d4bc0;

M2C_UNK **func_0208493c(M2C_UNK **arg0) {
    *arg0 = &data_020d4bc0;
    func_02084a1c();
    func_02085364(arg0);
    func_0203c898(arg0);
    return arg0;
}
