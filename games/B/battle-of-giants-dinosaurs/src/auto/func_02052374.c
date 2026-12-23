/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02000e80();          /* extern */
M2C_UNK func_02052538();                      /* extern */
M2C_UNK func_02052564();                      /* extern */

void *func_02052374(void *arg0) {
    func_02052538();
    func_02052538(arg0);
    func_02000e80(4, M2C_FIELD(arg0, s32 *, 0xC), 0, 0);
    func_02052564(arg0);
    return arg0;
}
