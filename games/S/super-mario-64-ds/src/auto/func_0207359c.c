/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0203cbcc(M2C_UNK **);                  /* extern */
M2C_UNK func_0207363c();                            /* extern */
extern M2C_UNK data_0209a754;

M2C_UNK **func_0207359c(M2C_UNK **arg0) {
    *arg0 = &data_0209a754;
    func_0207363c();
    func_0203cbcc(arg0);
    return arg0;
}
