/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_ov003_02157ce0();                /* extern */
extern void *data_ov003_02166b04;

void func_ov003_02158008(void) {
    void *temp_r4;

    temp_r4 = data_ov003_02166b04;
    func_ov003_02157ce0(temp_r4);
    M2C_FIELD(temp_r4, s32 *, 0x40) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x4C) = 0x5B;
    M2C_FIELD(temp_r4, s32 *, 0x24) = 0x15;
    M2C_FIELD(temp_r4, s32 *, 0x28) = 0x10;
}
