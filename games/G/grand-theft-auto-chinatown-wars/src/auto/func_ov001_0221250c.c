/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_0221653c();    /* extern */
extern void *data_ov001_0221d938;
extern M2C_UNK func_ov001_02212530;

void func_ov001_0221250c(M2C_UNK arg0) {
    M2C_FIELD(data_ov001_0221d938, u8 *, 0x1D) = (u8) (M2C_FIELD(data_ov001_0221d938, u8 *, 0x1D) + 1);
    if ((u32) M2C_FIELD(data_ov001_0221d938, u8 *, 0x1D) >= 8U) {
        func_ov001_0221653c(arg0, &func_ov001_02212530);
    }
}
