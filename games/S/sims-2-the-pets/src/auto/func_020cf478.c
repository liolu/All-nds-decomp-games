/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020cf000();                            /* extern */
M2C_UNK func_020dfc58();                         /* extern */

s32 func_020cf478(s32 arg0) {
    func_020cf000();
    func_020dfc58(arg0 + 0x44);
    func_020dfc58(arg0 + 0x3C);
    return arg0;
}
