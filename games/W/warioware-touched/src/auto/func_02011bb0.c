/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02007054();                  /* extern */
M2C_UNK func_02011548();                            /* extern */
extern M2C_UNK data_020c68c4;

M2C_UNK **func_02011bb0(M2C_UNK **arg0) {
    *arg0 = &data_020c68c4;
    func_02011548();
    func_02007054(arg0);
    return arg0;
}
