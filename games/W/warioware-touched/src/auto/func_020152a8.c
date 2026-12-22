/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02007054();                  /* extern */
M2C_UNK func_02014bf0();                            /* extern */
extern M2C_UNK data_020c6b04;

M2C_UNK **func_020152a8(M2C_UNK **arg0) {
    *arg0 = &data_020c6b04;
    func_02014bf0();
    func_02007054(arg0);
    return arg0;
}
