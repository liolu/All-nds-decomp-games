/* compiler: 2.0/sp1p5 -O4,s -thumb */
#include "m2c.h"

s32 func_02008614();                       /* extern */
M2C_UNK func_02008670();           /* extern */

s32 func_0200871c(void *arg0) {
    M2C_UNK sp0;

    func_02008670(&sp0, arg0);
    if ((M2C_FIELD(arg0, u16 *, 0x10) + func_02008614(&sp0)) != 0) {
        return 1;
    }
    return 0;
}
