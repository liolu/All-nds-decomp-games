/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02007054();                  /* extern */
M2C_UNK func_02093494();                            /* extern */
extern M2C_UNK data_02114674;

M2C_UNK **func_02093400(M2C_UNK **arg0) {
    *arg0 = &data_02114674;
    func_02093494();
    func_02007054(arg0);
    return arg0;
}
