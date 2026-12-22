/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_01ff8024();                         /* extern */
s32 func_01ff8084();                         /* extern */
s32 func_01ff80ac();                                /* extern */
M2C_UNK func_020083f8();                     /* extern */
M2C_UNK func_02009494();            /* extern */

void func_02006bc0(M2C_UNK arg0) {
    if ((func_01ff80ac() == 0) && (func_01ff8084(arg0) == 0) && (func_01ff8024(arg0) == 0)) {
        func_020083f8(arg0);
    }
    func_02009494(arg0, 1);
}
