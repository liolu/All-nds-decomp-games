/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02006908();                      /* extern */
M2C_UNK func_02009960();                         /* extern */

void *func_02007b58(void *arg0) {
    func_02009960(M2C_FIELD(arg0, s32 *, 0x14));
    func_02006908(arg0 + 8);
    return arg0;
}
