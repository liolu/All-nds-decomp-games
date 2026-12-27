#include "m2c.h"

M2C_UNK func_02044b8c();                            /* extern */
extern M2C_UNK data_0217fa94;
extern s8 data_021bf928;

M2C_UNK **func_02046f1c(M2C_UNK **arg0) {
    func_02044b8c();
    *arg0         = &data_0217fa94;
    data_021bf928 = 0;
    return arg0;
}
