/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02134350();                     /* extern */
M2C_UNK func_ov001_0221653c();        /* extern */
extern void *data_ov001_0221d938;
extern M2C_UNK func_ov001_02212194;

void func_ov001_02212154(s32 arg0) {
    M2C_FIELD(data_ov001_0221d938, s8 *, 0x1A) = (s8) (M2C_FIELD(data_ov001_0221d938, s8 *, 0x1A) - 1);
    func_02134350(0x04000050, M2C_FIELD(data_ov001_0221d938, s8 *, 0x1A));
    if ((s32) M2C_FIELD(data_ov001_0221d938, s8 *, 0x1A) <= -0xC) {
        func_ov001_0221653c(arg0, &func_ov001_02212194);
    }
}
