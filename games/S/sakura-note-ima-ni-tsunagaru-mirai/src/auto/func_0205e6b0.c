#include "m2c.h"

M2C_UNK func_0202d70c();                  /* extern */
M2C_UNK func_0205a298();                  /* extern */
M2C_UNK func_0205e710();         /* extern */
extern M2C_UNK data_020a1f7c;

M2C_UNK **func_0205e6b0(M2C_UNK **arg0) {
    *arg0 = &data_020a1f7c;
    func_0205e710(arg0, 1);
    func_0205a298(arg0);
    func_0202d70c(arg0);
    return arg0;
}
