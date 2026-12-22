/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0201db4c();                         /* extern */
M2C_UNK func_02069430();                         /* extern */
void *func_020ba77c();                              /* extern */

void func_020baac0(void) {
    void *temp_r0;

    temp_r0 = func_020ba77c();
    func_02069430(M2C_FIELD(temp_r0, s32 *, 8));
    func_0201db4c(M2C_FIELD(temp_r0, s32 *, 0x10));
}
