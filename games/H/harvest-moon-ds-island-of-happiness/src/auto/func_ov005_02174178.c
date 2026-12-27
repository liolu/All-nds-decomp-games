#include "m2c.h"

M2C_UNK func_ov005_02173610();               /* extern */
M2C_UNK func_ov005_02173620();                      /* extern */
s32 func_ov005_021741ac();                          /* extern */
M2C_UNK func_ov005_021748c8();                      /* extern */

void func_ov005_02174178(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_ov005_02173620();
        func_ov005_021748c8();
        return;
    }
    if (func_ov005_021741ac() != 0) {
        return;
    }
    func_ov005_02173610(9);
}
