/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0207be64();                /* extern */
extern void *data_ov003_02166ac0;

void func_ov003_0213d844(void) {
    void *temp_r4;

    temp_r4                        = data_ov003_02166ac0;
    M2C_FIELD(temp_r4, s32 *, 0xC) = 0x10;
    func_0207be64(M2C_FIELD(temp_r4, s32 *, 0x30), 2);
    M2C_FIELD(temp_r4, s32 *, 0x38) = 0;
}
