/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020a22b4();                            /* extern */
M2C_UNK func_020c3014();                  /* extern */
extern M2C_UNK data_021887b4;

M2C_UNK **func_020a1e28(M2C_UNK **arg0) {
    *arg0 = &data_021887b4;
    func_020a22b4();
    func_020c3014(arg0);
    return arg0;
}
