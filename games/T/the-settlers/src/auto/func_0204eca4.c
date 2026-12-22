#include "m2c.h"

M2C_UNK func_02013864();                            /* extern */
M2C_UNK func_0204ee20(); /* extern */
extern M2C_UNK data_0208f178;

M2C_UNK **func_0204eca4(M2C_UNK **arg0, M2C_UNK arg1, M2C_UNK arg2) {
    func_02013864();
    *arg0 = &data_0208f178;
    func_0204ee20(arg0, arg1, arg2);
    return arg0;
}
