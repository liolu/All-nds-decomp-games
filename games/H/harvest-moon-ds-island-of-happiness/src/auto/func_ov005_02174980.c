#include "m2c.h"

s32 func_02026938();                       /* extern */
M2C_UNK func_ov005_02173610();               /* extern */
extern M2C_UNK func_ov005_0217426c;

s32 func_ov005_02174980(void) {
    func_ov005_02173610(3);
    if (func_02026938(&func_ov005_0217426c) == 2) {
        return 1;
    }
    func_ov005_02173610(9);
    return 0;
}
