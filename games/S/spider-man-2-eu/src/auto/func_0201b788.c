/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0201d588();                            /* extern */
M2C_UNK func_02059e0c();                  /* extern */
extern M2C_UNK data_0211618c;

M2C_UNK **func_0201b788(M2C_UNK **arg0) {
    *arg0 = &data_0211618c;
    func_0201d588();
    func_02059e0c(arg0);
    return arg0;
}
