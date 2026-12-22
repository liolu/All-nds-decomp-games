/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02029bb0();                  /* extern */
M2C_UNK func_0202a56c();                            /* extern */
extern M2C_UNK data_02059c18;

M2C_UNK **func_0202caa8(M2C_UNK **arg0) {
    *arg0 = &data_02059c18;
    func_0202a56c();
    func_02029bb0(arg0);
    return arg0;
}
