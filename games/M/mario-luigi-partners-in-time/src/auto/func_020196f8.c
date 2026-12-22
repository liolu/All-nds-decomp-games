/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02029bb0();                  /* extern */
M2C_UNK func_0202a02c();                            /* extern */
extern M2C_UNK data_020564d4;

M2C_UNK **func_020196f8(M2C_UNK **arg0) {
    *arg0 = &data_020564d4;
    func_0202a02c();
    func_02029bb0(arg0);
    return arg0;
}
