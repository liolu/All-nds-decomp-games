/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0201b9f8();                            /* extern */
M2C_UNK func_02059e0c();                  /* extern */
extern M2C_UNK data_021163cc;

M2C_UNK **func_0201c728(M2C_UNK **arg0) {
    *arg0 = &data_021163cc;
    func_0201b9f8();
    func_02059e0c(arg0);
    return arg0;
}
