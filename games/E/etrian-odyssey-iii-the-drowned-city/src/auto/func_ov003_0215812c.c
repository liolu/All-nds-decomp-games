/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0207be64();                /* extern */
extern void *data_ov003_02166b04;

void func_ov003_0215812c(void) {
    void *temp_r4;

    temp_r4 = data_ov003_02166b04;
    func_0207be64(M2C_FIELD(temp_r4, s32 *, 0x18), 2);
    M2C_FIELD(temp_r4, s32 *, 0x40) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x24) = 0x17;
    M2C_FIELD(temp_r4, s32 *, 0x28) = 0x20;
}
