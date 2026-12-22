/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02070fa4();                     /* extern */
M2C_UNK func_02071120();                 /* extern */
M2C_UNK func_02072444();                            /* extern */
s32 func_020724e8();                             /* extern */

s32 func_020723fc(void *arg0) {
    func_02071120(arg0, func_02070fa4(arg0, M2C_FIELD(arg0, s32 *, 0x10)));
    if (func_020724e8(M2C_FIELD(arg0, s32 *, 8)) != 0) {
        func_02072444();
    }
    if (M2C_FIELD(arg0, s32 *, 0x14) == 0) {
        return 1;
    }
    return 0;
}
