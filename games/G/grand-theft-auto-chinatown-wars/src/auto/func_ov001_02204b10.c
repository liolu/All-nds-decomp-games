/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_02214920();                   /* extern */
M2C_UNK func_ov001_0221653c();        /* extern */
extern void *data_ov001_0221d83c;
extern M2C_UNK func_ov001_02205a08;

void func_ov001_02204b10(void) {
    func_ov001_02214920(M2C_FIELD(data_ov001_0221d83c, s32 *, 0x114));
    func_ov001_0221653c(M2C_FIELD(data_ov001_0221d83c, s32 *, 0x118), &func_ov001_02205a08);
}
