/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

void *func_02005950();                  /* extern */

s32 func_02005a2c(M2C_UNK arg0, s32 arg1) {
    if ((M2C_FIELD(func_02005950(arg0, arg1 + 1), u16 *, 4) != 0) && (M2C_FIELD(func_02005950(arg0, arg1), u16 *, 4) == 0)) {
        return 1;
    }
    return 0;
}
