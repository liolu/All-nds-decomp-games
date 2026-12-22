#include "m2c.h"

M2C_UNK func_02073814();                  /* extern */
M2C_UNK func_0207484c();                            /* extern */
extern M2C_UNK data_020a4548;

M2C_UNK **func_02077d80(M2C_UNK **arg0) {
    *arg0 = &data_020a4548;
    func_0207484c();
    func_02073814(arg0);
    return arg0;
}
