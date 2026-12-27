#include "m2c.h"

s32 func_02026900();                       /* extern */
M2C_UNK func_ov005_02173610();               /* extern */
M2C_UNK func_ov005_02173620();                      /* extern */
extern M2C_UNK func_ov005_02174238;

s32 func_ov005_02174208(void) {
    func_ov005_02173610(3);
    if (func_02026900(&func_ov005_02174238) == 2) {
        return 1;
    }
    func_ov005_02173620();
    return 0;
}
