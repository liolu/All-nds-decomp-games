/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0204aa54();                            /* extern */
M2C_UNK func_02059e0c();                  /* extern */
extern M2C_UNK data_02128e58;

M2C_UNK **func_0204b3dc(M2C_UNK **arg0) {
    *arg0 = &data_02128e58;
    func_0204aa54();
    func_02059e0c(arg0);
    return arg0;
}
