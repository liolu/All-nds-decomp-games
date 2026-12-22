/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020d9b78();                     /* extern */
s32 func_020d9d04();                                /* extern */
s32 func_020db1e4();                         /* extern */

s32 func_020db2dc(M2C_UNK arg0) {
    if ((func_020d9d04() != 0) && (func_020db1e4(arg0) == 0)) {
        func_020d9b78(arg0);
        return 0;
    }
    return 1;
}
