/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_0221653c();    /* extern */
extern void *data_ov001_0221d7e8;
extern M2C_UNK func_ov001_022040f8;

void func_ov001_022040c8(M2C_UNK arg0) {
    M2C_FIELD(data_ov001_0221d7e8, s8 *, 0x16)  = -1;
    M2C_FIELD(data_ov001_0221d7e8, u16 *, 0x14) = (u16) (M2C_FIELD(data_ov001_0221d7e8, u16 *, 0x14) + 1);
    if ((u32) M2C_FIELD(data_ov001_0221d7e8, u16 *, 0x14) >= 4U) {
        M2C_FIELD(data_ov001_0221d7e8, u16 *, 0x14) = 0U;
        func_ov001_0221653c(arg0, &func_ov001_022040f8);
    }
}
