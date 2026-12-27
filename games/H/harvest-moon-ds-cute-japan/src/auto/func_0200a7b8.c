/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020238a4();                            /* extern */
M2C_UNK func_020c8c98();                  /* extern */
extern M2C_UNK data_02189f84;

M2C_UNK **func_0200a7b8(M2C_UNK **arg0) {
    *arg0 = &data_02189f84;
    func_020238a4();
    func_020c8c98(arg0);
    return arg0;
}
