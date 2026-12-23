/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_01ff86c0();                            /* extern */
extern M2C_UNK data_02131ca8;

M2C_UNK **func_020d5100(M2C_UNK **arg0) {
    func_01ff86c0();
    *arg0 = &data_02131ca8;
    return arg0;
}
