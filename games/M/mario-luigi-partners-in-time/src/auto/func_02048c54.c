/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02029bb0();                  /* extern */
M2C_UNK func_02048ca4();                            /* extern */
extern M2C_UNK data_02059ef4;

M2C_UNK **func_02048c54(M2C_UNK **arg0) {
    *arg0 = &data_02059ef4;
    func_02048ca4();
    func_02029bb0(arg0);
    return arg0;
}
