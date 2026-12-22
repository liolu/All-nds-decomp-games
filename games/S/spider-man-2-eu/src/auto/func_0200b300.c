/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02044dec();                            /* extern */
M2C_UNK func_02059e0c();                  /* extern */
extern M2C_UNK data_0210bb0c;

M2C_UNK **func_0200b300(M2C_UNK **arg0) {
    *arg0 = &data_0210bb0c;
    func_02044dec();
    func_02059e0c(arg0);
    return arg0;
}
