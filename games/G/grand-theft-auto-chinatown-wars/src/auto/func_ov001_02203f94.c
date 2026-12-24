/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_0221653c();        /* extern */
extern void *data_ov001_0221d7e8;
extern M2C_UNK func_ov001_022041ec;

void func_ov001_02203f94(void) {
    M2C_FIELD(data_ov001_0221d7e8, s8 *, 0x19) = 1;
    func_ov001_0221653c(M2C_FIELD(data_ov001_0221d7e8, s32 *, 0xC), &func_ov001_022041ec);
}
