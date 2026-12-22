/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020342ec();                  /* extern */
M2C_UNK func_020b9ca8();                            /* extern */
extern M2C_UNK data_020e27a8;

M2C_UNK **func_02038ec8(M2C_UNK **arg0) {
    *arg0 = &data_020e27a8;
    func_020b9ca8();
    func_020342ec(arg0);
    return arg0;
}
