/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020145dc();                            /* extern */
M2C_UNK func_020c4314();                  /* extern */
extern M2C_UNK data_0217fd00;

M2C_UNK **func_02008014(M2C_UNK **arg0) {
    *arg0 = &data_0217fd00;
    func_020145dc();
    func_020c4314(arg0);
    return arg0;
}
