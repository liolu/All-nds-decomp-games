/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0204f0a8();                  /* extern */
M2C_UNK func_020a6f68();                    /* extern */
extern M2C_UNK data_0212cd20;

M2C_UNK **func_020c706c(M2C_UNK **arg0) {
    *arg0 = &data_0212cd20;
    func_020a6f68(0x2F4D7F, 0);
    func_0204f0a8(arg0);
    return arg0;
}
