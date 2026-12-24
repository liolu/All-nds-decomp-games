/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_02210164();           /* extern */
extern M2C_UNK data_ov001_0221928c;
extern M2C_UNK data_ov001_0221d888;

void func_ov001_022085f8(void) {
    u8 temp_r1;

    temp_r1 = *(u8 *) ((s8 *) &data_ov001_0221928c + M2C_FIELD(&data_ov001_0221d888, u8 *, 0));
    func_ov001_02210164(M2C_FIELD(&data_ov001_0221d888, s32 *, 4), temp_r1, temp_r1);
}
