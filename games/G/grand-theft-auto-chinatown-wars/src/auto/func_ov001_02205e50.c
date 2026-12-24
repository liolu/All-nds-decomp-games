/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_02214920();                   /* extern */
M2C_UNK func_ov001_0221653c();        /* extern */
extern void *data_ov001_0221d840;
extern M2C_UNK func_ov001_02206858;

void func_ov001_02205e50(void) {
    func_ov001_02214920(M2C_FIELD(data_ov001_0221d840, s32 *, 0x58));
    func_ov001_0221653c(M2C_FIELD(data_ov001_0221d840, s32 *, 0x5C), &func_ov001_02206858);
}
