/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02000e80();          /* extern */
M2C_UNK func_02057ba8();                      /* extern */
M2C_UNK func_02058bb8();                      /* extern */

void *func_02057768(void *arg0) {
    func_02057ba8();
    func_02057ba8(arg0);
    func_02000e80(4, M2C_FIELD(arg0, s32 *, 0xC), 0, 0);
    func_02058bb8(arg0);
    return arg0;
}
