#include "m2c.h"

M2C_UNK func_ov005_02173610();               /* extern */
M2C_UNK func_ov005_02173620();                   /* extern */

void func_ov005_02174238(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_ov005_02173610(9);
        func_ov005_02173620(M2C_FIELD(arg0, u16 *, 2));
        return;
    }
    func_ov005_02173610(1);
}
