#include "m2c.h"

M2C_UNK func_ov005_02173610();               /* extern */
M2C_UNK func_ov005_02173620();                      /* extern */
s32 func_ov005_02173e8c();                          /* extern */

void func_ov005_02173e54(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_ov005_02173620();
        func_ov005_02173610(9);
        return;
    }
    if (func_ov005_02173e8c() != 0) {
        return;
    }
    func_ov005_02173610(9);
}
