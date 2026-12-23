/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020c0bc8(); /* extern */
extern M2C_UNK func_02067c34;
extern M2C_UNK func_02067c3c;

void *func_020a8c54(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    func_020c0bc8(arg0 + 8, 3, 4, &func_02067c34, &func_02067c3c);
    return arg0;
}
