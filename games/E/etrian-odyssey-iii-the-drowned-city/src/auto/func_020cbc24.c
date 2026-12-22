/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0201db4c();                         /* extern */
M2C_UNK func_02069430();                         /* extern */
void *func_020cb37c();                              /* extern */
M2C_UNK func_020cb43c();                            /* extern */
M2C_UNK func_020cb948();                     /* extern */
M2C_UNK func_020cf8c8();                            /* extern */

void func_020cbc24(M2C_UNK arg0) {
    void *temp_r0;

    temp_r0 = func_020cb37c();
    func_02069430(M2C_FIELD(temp_r0, s32 *, 4));
    func_0201db4c(M2C_FIELD(temp_r0, s32 *, 8));
    func_0201db4c(M2C_FIELD(temp_r0, s32 *, 0xC));
    func_020cb948(arg0);
    func_020cb43c();
    func_020cf8c8();
}
