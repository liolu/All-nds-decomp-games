/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0201ec30();                            /* extern */
M2C_UNK func_02059e0c();                  /* extern */
extern M2C_UNK data_0210c128;

M2C_UNK **func_0200d46c(M2C_UNK **arg0) {
    *arg0 = &data_0210c128;
    func_0201ec30();
    func_02059e0c(arg0);
    return arg0;
}
