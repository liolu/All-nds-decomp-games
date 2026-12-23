/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02079ac8();             /* extern */
M2C_UNK func_02079afc();             /* extern */
M2C_UNK func_02083040();                  /* extern */
extern M2C_UNK data_020b7df0;

M2C_UNK **func_0207993c(M2C_UNK **arg0) {
    *arg0 = &data_020b7df0;
    func_02079ac8(arg0, 0);
    func_02079afc(arg0, 0);
    func_02083040(arg0);
    return arg0;
}
