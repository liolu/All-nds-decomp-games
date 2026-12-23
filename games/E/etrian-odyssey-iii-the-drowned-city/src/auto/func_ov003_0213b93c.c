/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0207bab8();                         /* extern */
M2C_UNK func_0207be10();           /* extern */
void *func_ov003_0213b830();                        /* extern */

void func_ov003_0213b93c(void) {
    void *temp_r0;

    temp_r0 = func_ov003_0213b830();
    func_0207bab8(M2C_FIELD(temp_r0, s32 *, 0));
    func_0207be10(M2C_FIELD(temp_r0, s32 *, 0), M2C_FIELD(temp_r0, s32 *, 0xC), 0);
}
