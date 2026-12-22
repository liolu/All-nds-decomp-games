/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0200fda8();                         /* extern */
M2C_UNK func_ov112_02287688();                      /* extern */
extern M2C_UNK data_ov020_02287c28;

void *func_0202ca50(void *arg0) {
    func_ov112_02287688();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov020_02287c28;
    func_0200fda8(arg0 + 0x58);
    M2C_FIELD(arg0, s8 *, 0x50) = 1;
    return arg0;
}
