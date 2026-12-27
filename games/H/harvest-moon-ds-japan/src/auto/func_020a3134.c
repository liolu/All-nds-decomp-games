/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020a35c0();                            /* extern */
M2C_UNK func_020c4314();                  /* extern */
extern M2C_UNK data_0218a3b4;

M2C_UNK **func_020a3134(M2C_UNK **arg0) {
    *arg0 = &data_0218a3b4;
    func_020a35c0();
    func_020c4314(arg0);
    return arg0;
}
