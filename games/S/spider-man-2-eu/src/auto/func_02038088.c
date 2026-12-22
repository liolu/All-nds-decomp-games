/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0201a5b4();                            /* extern */
M2C_UNK func_02059e0c();                  /* extern */
extern M2C_UNK data_02126e5c;

M2C_UNK **func_02038088(M2C_UNK **arg0) {
    *arg0 = &data_02126e5c;
    func_0201a5b4();
    func_02059e0c(arg0);
    return arg0;
}
