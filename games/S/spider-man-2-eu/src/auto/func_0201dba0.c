/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0201d588();                            /* extern */
M2C_UNK func_02059e0c();                  /* extern */
extern M2C_UNK data_021166d4;

M2C_UNK **func_0201dba0(M2C_UNK **arg0) {
    *arg0 = &data_021166d4;
    func_0201d588();
    func_02059e0c(arg0);
    return arg0;
}
