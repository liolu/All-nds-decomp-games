/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020708c4();                            /* extern */
M2C_UNK func_02084a60();                         /* extern */

s32 func_02070f70(void *arg0) {
    func_020708c4();
    func_02084a60(M2C_FIELD(arg0, s32 *, 0x14));
    return 1;
}
