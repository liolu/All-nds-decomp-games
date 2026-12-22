/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0204bc1c();                            /* extern */
M2C_UNK func_02059e0c();                  /* extern */
extern M2C_UNK data_02128ecc;

M2C_UNK **func_0204bcb0(M2C_UNK **arg0) {
    *arg0 = &data_02128ecc;
    func_0204bc1c();
    func_02059e0c(arg0);
    return arg0;
}
