/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02021adc();                            /* extern */
M2C_UNK func_020c4314();                  /* extern */
extern M2C_UNK data_0217fe08;

M2C_UNK **func_0200a3c8(M2C_UNK **arg0) {
    *arg0 = &data_0217fe08;
    func_02021adc();
    func_020c4314(arg0);
    return arg0;
}
