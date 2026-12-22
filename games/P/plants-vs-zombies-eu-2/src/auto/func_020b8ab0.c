/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020b8b00();                            /* extern */
extern M2C_UNK data_020f487c;

M2C_UNK **func_020b8ab0(M2C_UNK **arg0) {
    *arg0 = &data_020f487c;
    func_020b8b00();
    return arg0;
}
