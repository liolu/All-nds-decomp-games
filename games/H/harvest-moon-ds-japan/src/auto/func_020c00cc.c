/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020c0070();                         /* extern */
s32 func_020c00ec();                                /* extern */

void func_020c00cc(s32 arg0) {
    func_020c0070(arg0 + func_020c00ec());
    func_020c00ec();
}
