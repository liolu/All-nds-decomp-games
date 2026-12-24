/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_02214a6c();    /* extern */
extern void *data_ov001_0221d91c;

void func_ov001_02210618(s8 arg0) {
    func_ov001_02214a6c(M2C_FIELD(data_ov001_0221d91c, s32 *, 0), -1, M2C_FIELD(data_ov001_0221d91c, u16 *, 0x10),
                        arg0 + M2C_FIELD(data_ov001_0221d91c, u16 *, 0x12));
    M2C_FIELD(data_ov001_0221d91c, s8 *, 0x1A) = arg0;
}
