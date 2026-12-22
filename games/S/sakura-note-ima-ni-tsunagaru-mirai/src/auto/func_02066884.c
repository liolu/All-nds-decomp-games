#include "m2c.h"

M2C_UNK func_0202d70c();                  /* extern */
M2C_UNK func_0205c088();                  /* extern */
M2C_UNK func_020668e4();         /* extern */
extern M2C_UNK data_020a27c4;

M2C_UNK **func_02066884(M2C_UNK **arg0) {
    *arg0 = &data_020a27c4;
    func_020668e4(arg0, 1);
    func_0205c088(arg0);
    func_0202d70c(arg0);
    return arg0;
}
