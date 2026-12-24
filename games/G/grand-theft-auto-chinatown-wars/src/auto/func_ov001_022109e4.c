/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02136ea8();        /* extern */
extern void *data_ov001_0221d924;

void func_ov001_022109e4(M2C_UNK arg0) {
    func_02136ea8(arg0, data_ov001_0221d924 + 0x440, 0x20);
    M2C_FIELD(data_ov001_0221d924, s8 *, 0x4E7) = 0;
}
