/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_020c352c();                                /* extern */
s32 func_020c3580();                                /* extern */
M2C_UNK func_020c3794();                            /* extern */
M2C_UNK func_020c37a0(u16 *);                       /* extern */

s32 func_020c35f4(u16 *arg0) {
    if (*arg0 != 2) {
        return 1;
    }
    func_020c3794(arg0);
    if (func_020c3580() != 0) {
        return 1;
    }
    func_020c37a0(arg0);
    if (func_020c352c() != 0) {
        return 1;
    }
    return 0;
}
