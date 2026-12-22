/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02007054();                  /* extern */
M2C_UNK func_02016dac();                            /* extern */
extern M2C_UNK data_020c6bb4;

M2C_UNK **func_02017920(M2C_UNK **arg0) {
    *arg0 = &data_020c6bb4;
    func_02016dac();
    func_02007054(arg0);
    return arg0;
}
