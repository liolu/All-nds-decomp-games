/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_01ffa430();                            /* extern */
extern M2C_UNK data_02130314;

M2C_UNK **func_020d1d6c(M2C_UNK **arg0) {
    func_01ffa430();
    *arg0 = &data_02130314;
    return arg0;
}
