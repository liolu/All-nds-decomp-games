/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001880();                         /* extern */
M2C_UNK func_020fc6c0();                      /* extern */

void func_020fc490(void *arg0) {
    func_02001880(M2C_FIELD(arg0, s32 *, 4));
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s16 *, 8) = 0;
    func_020fc6c0(arg0);
}
