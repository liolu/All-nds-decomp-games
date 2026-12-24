/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_020b66a4();                                /* extern */
s32 func_020b66f8();                                /* extern */
M2C_UNK func_020b690c();                            /* extern */
M2C_UNK func_020b6918(u16 *);                       /* extern */

s32 func_020b676c(u16 *arg0) {
    if (*arg0 != 2) {
        return 1;
    }
    func_020b690c(arg0);
    if (func_020b66f8() != 0) {
        return 1;
    }
    func_020b6918(arg0);
    if (func_020b66a4() != 0) {
        return 1;
    }
    return 0;
}
