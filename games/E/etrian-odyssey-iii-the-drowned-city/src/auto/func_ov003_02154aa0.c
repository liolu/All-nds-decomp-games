/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0207be64();                /* extern */
extern void *data_ov003_02166b00;

void func_ov003_02154aa0(void) {
    void *temp_r4;

    temp_r4 = data_ov003_02166b00;
    func_0207be64(M2C_FIELD(temp_r4, s32 *, 0x18), 2);
    M2C_FIELD(temp_r4, s8 *, 0x34)  = 1;
    M2C_FIELD(temp_r4, s32 *, 0x10) = 6;
    M2C_FIELD(temp_r4, s32 *, 0x14) = 0x3A;
}
