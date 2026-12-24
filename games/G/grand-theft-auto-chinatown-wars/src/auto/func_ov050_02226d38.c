/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016cf0();           /* extern */
M2C_UNK func_ov050_02225340();           /* extern */
extern M2C_UNK data_ov050_0222b0e0;

void func_ov050_02226d38(void *arg0) {
    func_02016cf0(arg0, &data_ov050_0222b0e0);
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    func_ov050_02225340(arg0, 0xD2);
}
