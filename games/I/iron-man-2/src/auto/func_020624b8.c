/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02062548();                      /* extern */

void *func_020624b8(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0x33;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    func_02062548(arg0 + 8);
    return arg0;
}
