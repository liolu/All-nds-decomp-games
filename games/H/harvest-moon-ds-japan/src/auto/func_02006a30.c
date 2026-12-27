/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020c2be8();                            /* extern */
M2C_UNK func_020c4314();                  /* extern */
extern M2C_UNK data_0217fbdc;

M2C_UNK **func_02006a30(M2C_UNK **arg0) {
    *arg0 = &data_0217fbdc;
    func_020c2be8();
    func_020c4314(arg0);
    return arg0;
}
