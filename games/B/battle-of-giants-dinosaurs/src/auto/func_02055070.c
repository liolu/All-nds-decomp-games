/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02007e44();                         /* extern */
M2C_UNK func_02008160();                      /* extern */
M2C_UNK func_0205509c();               /* extern */
M2C_UNK func_020550cc();               /* extern */

void *func_02055070(void *arg0) {
    func_02007e44(arg0 + 0x20);
    func_020550cc(M2C_FIELD(arg0, s32 *, 0x18), 0, 0);
    func_0205509c(M2C_FIELD(arg0, s32 *, 0x1C), 0, 0);
    func_02008160(arg0 + 0x20);
    return arg0;
}
