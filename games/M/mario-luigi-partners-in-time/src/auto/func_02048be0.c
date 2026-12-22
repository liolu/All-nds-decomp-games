/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02029bb0();                  /* extern */
M2C_UNK func_02048c30();                            /* extern */
extern M2C_UNK data_02059ee4;

M2C_UNK **func_02048be0(M2C_UNK **arg0) {
    *arg0 = &data_02059ee4;
    func_02048c30();
    func_02029bb0(arg0);
    return arg0;
}
