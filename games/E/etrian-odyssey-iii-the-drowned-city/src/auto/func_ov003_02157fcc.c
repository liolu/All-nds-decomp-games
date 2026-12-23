/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_ov003_02157c28();                /* extern */
extern void *data_ov003_02166b04;

void func_ov003_02157fcc(void) {
    void *temp_r4;

    temp_r4 = data_ov003_02166b04;
    func_ov003_02157c28(temp_r4);
    M2C_FIELD(temp_r4, s32 *, 0x40) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x4C) = 0x3F;
    M2C_FIELD(temp_r4, s32 *, 0x24) = 0x15;
    M2C_FIELD(temp_r4, s32 *, 0x28) = 0x10;
}
