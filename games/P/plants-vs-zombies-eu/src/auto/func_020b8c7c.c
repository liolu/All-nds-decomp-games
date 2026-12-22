/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020342ec();                  /* extern */
M2C_UNK func_020b8ce0();                            /* extern */
extern M2C_UNK data_020f48b0;

M2C_UNK **func_020b8c7c(M2C_UNK **arg0) {
    *arg0 = &data_020f48b0;
    func_020b8ce0();
    func_020342ec(arg0);
    return arg0;
}
