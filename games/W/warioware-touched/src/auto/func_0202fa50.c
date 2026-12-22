/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02007054();                  /* extern */
M2C_UNK func_020124dc();                            /* extern */
extern M2C_UNK data_020cb1dc;

M2C_UNK **func_0202fa50(M2C_UNK **arg0) {
    *arg0 = &data_020cb1dc;
    func_020124dc();
    func_02007054(arg0);
    return arg0;
}
