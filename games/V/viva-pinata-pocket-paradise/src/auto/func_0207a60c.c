/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02079844();                            /* extern */
M2C_UNK func_0207a630();                  /* extern */
extern M2C_UNK data_020b7e14;

M2C_UNK **func_0207a60c(M2C_UNK **arg0) {
    func_02079844();
    *arg0 = &data_020b7e14;
    func_0207a630(arg0);
    return arg0;
}
