/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020da12c();                            /* extern */
M2C_UNK func_020deed0();                  /* extern */
extern M2C_UNK data_021166bc;

M2C_UNK **func_020d84b8(M2C_UNK **arg0) {
    *arg0 = &data_021166bc;
    func_020da12c();
    func_020deed0(arg0);
    return arg0;
}
