/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001880();                            /* extern */
M2C_UNK func_0213a984();                            /* extern */
M2C_UNK func_0213af70();                         /* extern */

void func_02016b8c(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x20) = 0;
    func_0213a984();
    if (M2C_FIELD(arg0, s32 *, 0) != 0) {
        func_02001880();
        M2C_FIELD(arg0, s32 *, 0) = 0;
    }
    func_0213af70(0);
}
