#include "m2c.h"

s32 func_02026d8c();                       /* extern */
M2C_UNK func_ov005_02173620();                      /* extern */
extern M2C_UNK func_ov005_02173d84;

s32 func_ov005_02173d5c(void) {
    if (func_02026d8c(&func_ov005_02173d84) == 2) {
        return 1;
    }
    func_ov005_02173620();
    return 0;
}
