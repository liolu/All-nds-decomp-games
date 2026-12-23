/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02008784();                      /* extern */

void *func_020b3804(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        func_02008784();
    }
    func_02008784(arg0);
    return arg0;
}
