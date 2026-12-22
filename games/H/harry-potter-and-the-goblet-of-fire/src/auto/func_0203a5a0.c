/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

s32 func_02023fa0();                                /* extern */
M2C_UNK func_02024064();                         /* extern */

s32 *func_0203a5a0(s32 *arg0) {
    func_02024064(0x45800000);
    *arg0 = func_02023fa0();
    return arg0;
}
