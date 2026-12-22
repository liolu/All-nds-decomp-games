/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02031788();                /* extern */
void *func_020640a4();                              /* extern */

void func_02064104(void) {
    void *temp_r0;

    temp_r0 = func_020640a4();
    func_02031788(4, M2C_FIELD(temp_r0, s32 *, 0));
    func_02031788(4, M2C_FIELD(temp_r0, s32 *, 4));
}
