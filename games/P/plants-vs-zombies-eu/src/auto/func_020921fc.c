/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020342ec();                  /* extern */
M2C_UNK func_02092250();                            /* extern */
extern M2C_UNK data_020e93d8;

M2C_UNK **func_020921fc(M2C_UNK **arg0) {
    *arg0 = &data_020e93d8;
    func_02092250();
    func_020342ec(arg0);
    return arg0;
}
