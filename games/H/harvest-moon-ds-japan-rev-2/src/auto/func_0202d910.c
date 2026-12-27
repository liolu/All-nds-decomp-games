/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0202cc94();                            /* extern */
M2C_UNK func_020c3014();                  /* extern */
extern M2C_UNK data_02180928;

M2C_UNK **func_0202d910(M2C_UNK **arg0) {
    *arg0 = &data_02180928;
    func_0202cc94();
    func_020c3014(arg0);
    return arg0;
}
