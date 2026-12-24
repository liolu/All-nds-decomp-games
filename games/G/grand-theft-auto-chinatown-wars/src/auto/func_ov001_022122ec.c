/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov001_02216540();
s32 func_ov001_022164d8();
extern void *data_ov001_0221d938;
extern M2C_UNK func_ov001_0221250c;

void func_ov001_022122ec(s32 arg0) {
    M2C_FIELD(data_ov001_0221d938, s8 *, 0x1B)  = -1;
    M2C_FIELD(data_ov001_0221d938, u16 *, 0x18) = (u16) (M2C_FIELD(data_ov001_0221d938, u16 *, 0x18) + 1);
    if ((u32) M2C_FIELD(data_ov001_0221d938, u16 *, 0x18) >= 0x78U) {
        func_ov001_02216540(0, arg0);
        M2C_FIELD(data_ov001_0221d938, s32 *, 0x14) = func_ov001_022164d8(1, (s32) &func_ov001_0221250c, 0, 0x78);
    }
}
