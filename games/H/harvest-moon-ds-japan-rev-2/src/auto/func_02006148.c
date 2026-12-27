/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020220ac();                            /* extern */
M2C_UNK func_020c3014();                  /* extern */
extern M2C_UNK data_0217de80;

M2C_UNK **func_02006148(M2C_UNK **arg0) {
    *arg0 = &data_0217de80;
    func_020220ac();
    func_020c3014(arg0);
    return arg0;
}
