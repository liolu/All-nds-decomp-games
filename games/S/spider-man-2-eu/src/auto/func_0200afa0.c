/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0200d2c4();                            /* extern */
M2C_UNK func_02059e0c();                  /* extern */
extern M2C_UNK data_0210ba88;

M2C_UNK **func_0200afa0(M2C_UNK **arg0) {
    *arg0 = &data_0210ba88;
    func_0200d2c4();
    func_02059e0c(arg0);
    return arg0;
}
