/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02029bb0();                  /* extern */
M2C_UNK func_0202bc7c();                            /* extern */
extern M2C_UNK data_02059c2c;

M2C_UNK **func_0202c76c(M2C_UNK **arg0) {
    *arg0 = &data_02059c2c;
    func_0202bc7c();
    func_02029bb0(arg0);
    return arg0;
}
