#include "m2c.h"

M2C_UNK func_0203060c();                  /* extern */
M2C_UNK func_02030638();                  /* extern */
M2C_UNK func_0204af70();                            /* extern */
extern M2C_UNK data_020be88c;

M2C_UNK **func_0204af40(M2C_UNK **arg0) {
    *arg0 = &data_020be88c;
    func_0204af70();
    func_0203060c(arg0);
    func_02030638(arg0);
    return arg0;
}
