/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020d277c();                            /* extern */
M2C_UNK func_020deed0();                  /* extern */
extern M2C_UNK data_0211669c;

M2C_UNK **func_020d838c(M2C_UNK **arg0) {
    *arg0 = &data_0211669c;
    func_020d277c();
    func_020deed0(arg0);
    return arg0;
}
