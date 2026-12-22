/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02050234();            /* extern */
s32 func_0206f43c();                             /* extern */
M2C_UNK func_0206f4ec();                         /* extern */
M2C_UNK func_0207b564();                     /* extern */

void func_020aaf18(void *arg0) {
    func_02050234(0x63, 1);
    func_02050234(0x6E, 1);
    func_0206f4ec(M2C_FIELD(arg0, s32 *, 0x14C));
    func_0207b564(0x28);
    func_0207b564(0x29);
    if (func_0206f43c(M2C_FIELD(arg0, s32 *, 0x14C)) == 0) {
        return;
    }
    func_0207b564(0x29);
    func_0207b564(0x2A);
    func_0207b564(0x2B);
    func_0207b564(0x2C);
    func_0207b564(0x2D);
    func_0207b564(0x2E);
    func_0207b564(0x2F);
    func_0207b564(0x30);
}
