/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02008724();                         /* extern */
M2C_UNK func_02049058();                            /* extern */

s32 *func_02049044(s32 *arg0) {
    func_02049058();
    func_02008724(*arg0);
    return arg0;
}
