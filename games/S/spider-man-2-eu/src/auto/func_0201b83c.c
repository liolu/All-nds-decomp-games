/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02035f18();                            /* extern */
M2C_UNK func_02059e0c();                  /* extern */
extern M2C_UNK data_02116234;

M2C_UNK **func_0201b83c(M2C_UNK **arg0) {
    *arg0 = &data_02116234;
    func_02035f18();
    func_02059e0c(arg0);
    return arg0;
}
