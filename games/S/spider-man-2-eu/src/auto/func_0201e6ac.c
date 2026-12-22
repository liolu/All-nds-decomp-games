/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0201f5b0();                            /* extern */
M2C_UNK func_02059e0c();                  /* extern */
extern M2C_UNK data_02116bdc;

M2C_UNK **func_0201e6ac(M2C_UNK **arg0) {
    *arg0 = &data_02116bdc;
    func_0201f5b0();
    func_02059e0c(arg0);
    return arg0;
}
