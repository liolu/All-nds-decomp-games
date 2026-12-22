/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0201b9f8();                  /* extern */
M2C_UNK func_0201f740();                            /* extern */
M2C_UNK func_02059e0c();                  /* extern */
extern M2C_UNK data_02116650;

M2C_UNK **func_0201d9a0(M2C_UNK **arg0) {
    *arg0 = &data_02116650;
    func_0201f740();
    func_0201b9f8(arg0);
    func_02059e0c(arg0);
    return arg0;
}
