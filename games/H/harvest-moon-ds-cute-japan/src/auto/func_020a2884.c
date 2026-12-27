/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020a2858();                /* extern */
s32 func_020a28bc();                         /* extern */

void func_020a2884(M2C_UNK arg0, s32 arg1) {
    func_020a2858(arg0, arg1 + func_020a28bc());
    func_020a28bc(arg0);
}
