/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02057544();                 /* extern */
extern void *data_021096a0;

s32 func_02047cf0(void) {
    func_02057544(data_021096a0 + 4, 4);
    return M2C_FIELD(data_021096a0, s32 *, 4);
}
