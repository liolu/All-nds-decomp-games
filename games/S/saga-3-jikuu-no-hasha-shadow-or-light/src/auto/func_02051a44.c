/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_020508c8();                            /* extern */
extern M2C_UNK data_02115420;

M2C_UNK **func_02051a44(M2C_UNK **arg0) {
    *arg0 = &data_02115420;
    func_020508c8();
    return arg0;
}
