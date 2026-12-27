/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0202cec8();                            /* extern */
M2C_UNK func_020c4314();                  /* extern */
extern M2C_UNK data_0218640c;

M2C_UNK **func_0203f8a8(M2C_UNK **arg0) {
    *arg0 = &data_0218640c;
    func_0202cec8();
    func_020c4314(arg0);
    return arg0;
}
