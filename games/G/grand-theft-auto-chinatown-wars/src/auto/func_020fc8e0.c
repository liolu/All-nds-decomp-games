/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001880();                         /* extern */
M2C_UNK func_020fc490();                      /* extern */

void func_020fc8e0(void *arg0) {
    func_02001880(M2C_FIELD(arg0, s32 *, 0x20));
    func_02001880(M2C_FIELD(arg0, s32 *, 0x28));
    func_020fc490(arg0);
}
