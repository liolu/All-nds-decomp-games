/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0200be4c();                            /* extern */
M2C_UNK func_02029bb0();                  /* extern */
extern M2C_UNK data_02050aa4;

M2C_UNK **func_0200cf40(M2C_UNK **arg0) {
    *arg0 = &data_02050aa4;
    func_0200be4c();
    func_02029bb0(arg0);
    return arg0;
}
