/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02021920();                            /* extern */
M2C_UNK func_020c3014();                  /* extern */
extern M2C_UNK data_0217e208;

M2C_UNK **func_0200a364(M2C_UNK **arg0) {
    *arg0 = &data_0217e208;
    func_02021920();
    func_020c3014(arg0);
    return arg0;
}
