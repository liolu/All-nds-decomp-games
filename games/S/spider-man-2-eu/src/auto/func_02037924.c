/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0201f740();                            /* extern */
M2C_UNK func_0203758c();                  /* extern */
M2C_UNK func_02059e0c();                  /* extern */
extern M2C_UNK data_02102a34;
extern M2C_UNK data_02126e04;

M2C_UNK **func_02037924(M2C_UNK **arg0) {
    *arg0 = &data_02126e04;
    func_0201f740();
    func_0203758c(arg0);
    *arg0 = &data_02102a34;
    func_02059e0c(arg0);
    return arg0;
}
