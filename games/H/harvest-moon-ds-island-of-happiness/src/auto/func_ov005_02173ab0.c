#include "m2c.h"

s32 func_02026b10();                       /* extern */
M2C_UNK func_ov005_02173620();                      /* extern */
extern M2C_UNK func_ov005_02173ad8;

s32 func_ov005_02173ab0(void) {
    if (func_02026b10(&func_ov005_02173ad8) == 2) {
        return 1;
    }
    func_ov005_02173620();
    return 0;
}
