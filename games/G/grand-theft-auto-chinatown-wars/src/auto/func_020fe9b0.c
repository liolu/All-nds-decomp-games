/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff80e0();                  /* extern */
M2C_UNK func_020fecf4();                            /* extern */

s32 *func_020fe9b0(s32 *arg0) {
    func_020fecf4();
    func_01ff80e0(*arg0, arg0);
    return arg0;
}
