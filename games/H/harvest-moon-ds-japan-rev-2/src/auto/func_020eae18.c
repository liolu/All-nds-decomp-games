/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020c3008();                         /* extern */
M2C_UNK func_020e9488();                            /* extern */

s32 *func_020eae18(s32 *arg0) {
    func_020e9488();
    func_020c3008(*arg0);
    return arg0;
}
