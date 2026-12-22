#include "m2c.h"

M2C_UNK func_0202cc0c();                  /* extern */
M2C_UNK func_0202d70c();                  /* extern */
M2C_UNK func_0207dc74();                            /* extern */
extern M2C_UNK data_020a546c;

M2C_UNK **func_0207d878(M2C_UNK **arg0) {
    *arg0 = &data_020a546c;
    func_0207dc74();
    func_0202cc0c(arg0);
    func_0202d70c(arg0);
    return arg0;
}
