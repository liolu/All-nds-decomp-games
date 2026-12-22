/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020da12c();                            /* extern */
M2C_UNK func_020deed0();                  /* extern */
extern M2C_UNK data_021168d4;

M2C_UNK **func_020dbb2c(M2C_UNK **arg0) {
    *arg0 = &data_021168d4;
    func_020da12c();
    func_020deed0(arg0);
    return arg0;
}
