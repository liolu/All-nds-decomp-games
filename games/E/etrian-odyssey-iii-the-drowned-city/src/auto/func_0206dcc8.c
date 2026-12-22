/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0201db4c();                         /* extern */
M2C_UNK func_02031788();                /* extern */
void *func_0206dc20();                              /* extern */

void func_0206dcc8(void) {
    void *temp_r0;

    temp_r0 = func_0206dc20();
    func_0201db4c(M2C_FIELD(temp_r0, s32 *, 4));
    func_02031788(0, M2C_FIELD(temp_r0, s32 *, 0));
}
