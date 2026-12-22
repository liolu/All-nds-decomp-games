/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02005484();                            /* extern */
M2C_UNK func_02007054();                  /* extern */
extern M2C_UNK data_020c60d0;
extern M2C_UNK data_020c6104;

M2C_UNK **func_02005d38(M2C_UNK **arg0) {
    *arg0 = &data_020c60d0;
    func_02005484();
    *arg0 = &data_020c6104;
    func_02007054(arg0);
    return arg0;
}
