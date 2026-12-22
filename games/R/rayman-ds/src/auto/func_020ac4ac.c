/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_020abe18();                     /* extern */
M2C_UNK func_020abfbc();                 /* extern */
M2C_UNK func_020ac4f4();                            /* extern */
s32 func_020ac594();                             /* extern */

s32 func_020ac4ac(void *arg0) {
    func_020abfbc(arg0, func_020abe18(arg0, M2C_FIELD(arg0, s32 *, 0x10)));
    if (func_020ac594(M2C_FIELD(arg0, s32 *, 8)) != 0) {
        func_020ac4f4();
    }
    if (M2C_FIELD(arg0, s32 *, 0x14) == 0) {
        return 1;
    }
    return 0;
}
