/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020342ec();                  /* extern */
M2C_UNK func_020b8b00();                            /* extern */
extern M2C_UNK data_020f489c;

M2C_UNK **func_020b8ad0(M2C_UNK **arg0) {
    *arg0 = &data_020f489c;
    func_020b8b00();
    func_020342ec(arg0);
    return arg0;
}
