/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_02030914();                                /* extern */
M2C_UNK func_02095568();           /* extern */

s32 func_0202ea58(void *arg0) {
    if (func_02030914() != 0) {
        return 0;
    }
    func_02095568(0xEEEEEEEE, arg0 + 0x100, 0x3000);
    M2C_FIELD(arg0, s8 *, 0x3101) = 0;
    return 1;
}
