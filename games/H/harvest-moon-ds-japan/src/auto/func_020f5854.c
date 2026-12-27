/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020c4314();                  /* extern */
M2C_UNK func_020f54e0();                            /* extern */
extern M2C_UNK data_0218fb74;

M2C_UNK **func_020f5854(M2C_UNK **arg0) {
    *arg0 = &data_0218fb74;
    func_020f54e0();
    func_020c4314(arg0);
    return arg0;
}
