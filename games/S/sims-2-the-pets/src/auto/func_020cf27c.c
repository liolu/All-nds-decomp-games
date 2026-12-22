/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020dfc14();                 /* extern */

void func_020cf27c(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x1C) != 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0xC) = arg1;
    func_020dfc14(arg0 + 0x3C);
    func_020dfc14(arg0 + 0x44, arg1);
}
