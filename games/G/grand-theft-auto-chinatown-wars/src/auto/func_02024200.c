/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02023740();                  /* extern */
M2C_UNK func_02023778();                  /* extern */
M2C_UNK func_020244c8();             /* extern */
M2C_UNK func_0202457c();             /* extern */
M2C_UNK func_02024614();             /* extern */
extern M2C_UNK data_0215a3cc;

M2C_UNK **func_02024200(M2C_UNK **arg0) {
    *arg0 = &data_0215a3cc;
    func_020244c8(arg0, 0);
    func_0202457c(arg0, 0);
    func_02024614(arg0, 0);
    func_02023778(arg0);
    func_02023740(arg0);
    return arg0;
}
