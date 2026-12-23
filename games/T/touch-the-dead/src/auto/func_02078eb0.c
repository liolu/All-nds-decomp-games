/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02077ca4();                             /* extern */
M2C_UNK func_02077cbc();                         /* extern */
M2C_UNK func_02078f00();                 /* extern */

s32 func_02078eb0(void *arg0) {
    func_02077cbc(arg0 + 0x30);
    func_02078f00(arg0, func_02077ca4(arg0 + 0x30));
    return M2C_FIELD(arg0, s32 *, 0x40);
}
