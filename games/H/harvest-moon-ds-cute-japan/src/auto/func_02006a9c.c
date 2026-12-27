/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02002634();                            /* extern */
extern M2C_UNK data_02189d00;

M2C_UNK **func_02006a9c(M2C_UNK **arg0) {
    *arg0 = &data_02189d00;
    func_02002634();
    return arg0;
}
