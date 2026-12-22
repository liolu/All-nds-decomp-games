/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0200d0a4();                            /* extern */
M2C_UNK func_0200d15c();                         /* extern */
M2C_UNK func_0200d16c();                         /* extern */
M2C_UNK func_0200dd6c();                         /* extern */

void func_02027c48(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 4) = arg1;
    func_0200d15c(M2C_FIELD(arg0, u16 *, 8));
    func_0200dd6c(M2C_FIELD(arg0, s32 *, 4));
    func_0200d0a4();
    func_0200d16c(M2C_FIELD(arg0, u16 *, 8));
}
