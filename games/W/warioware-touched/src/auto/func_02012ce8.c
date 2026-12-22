/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02007054();                  /* extern */
M2C_UNK func_02015284();                            /* extern */
extern M2C_UNK data_020c6acc;

M2C_UNK **func_02012ce8(M2C_UNK **arg0) {
    *arg0 = &data_020c6acc;
    func_02015284();
    func_02007054(arg0);
    return arg0;
}
