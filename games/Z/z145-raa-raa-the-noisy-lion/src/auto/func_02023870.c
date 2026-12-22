/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02023234();                     /* extern */
M2C_UNK func_02023244();                            /* extern */
s32 func_020238a8();                                /* extern */

void func_02023870(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_02023244();
        func_02023234(9);
        return;
    }
    if (func_020238a8() != 0) {
        return;
    }
    func_02023234(9);
}
