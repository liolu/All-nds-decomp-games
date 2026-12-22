/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020d277c();                            /* extern */
M2C_UNK func_020deed0();                  /* extern */
extern M2C_UNK data_021166ac;

M2C_UNK **func_020d8364(M2C_UNK **arg0) {
    *arg0 = &data_021166ac;
    func_020d277c();
    func_020deed0(arg0);
    return arg0;
}
