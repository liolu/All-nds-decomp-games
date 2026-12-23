/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0205a3e4();                         /* extern */

s32 func_0201532c(void *arg0) {
    func_0205a3e4(arg0 + 0x38);
    if (M2C_FIELD(arg0, s32 *, 0x40) == 2) {
        return 1;
    }
    return 0;
}
