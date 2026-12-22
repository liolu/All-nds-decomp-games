/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_01ffdc1c();            /* extern */
s32 func_01ffddb8();                             /* extern */

void func_02001d98(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x2DC) = func_01ffddb8(arg0 + 0x36C);
    func_01ffdc1c(arg0 + 0x36C, M2C_FIELD(arg0, s32 *, 0x2E4), M2C_FIELD(arg0, s32 *, 0x2DC) * 2);
}
