/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02068bf0();       /* extern */
M2C_UNK func_02068ca8();                            /* extern */
M2C_UNK func_02068d30();                /* extern */

void func_02068c08(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3) {
    func_02068ca8();
    func_02068d30(arg0, arg3 + 0xC);
    func_02068bf0(arg3, arg2, arg1);
}
