/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020342ec();                  /* extern */
M2C_UNK func_02091a50();                            /* extern */
extern M2C_UNK data_020e9384;

M2C_UNK **func_02091a00(M2C_UNK **arg0) {
    *arg0 = &data_020e9384;
    func_02091a50();
    func_020342ec(arg0);
    return arg0;
}
