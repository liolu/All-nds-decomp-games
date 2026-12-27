/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020c4568();                /* extern */
s32 func_020c45fc();                         /* extern */

void func_020c45c4(M2C_UNK arg0, s32 arg1) {
    func_020c4568(arg0, arg1 + func_020c45fc());
    func_020c45fc(arg0);
}
