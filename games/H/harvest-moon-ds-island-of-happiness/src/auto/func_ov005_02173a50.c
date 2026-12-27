#include "m2c.h"

s32 func_0202732c();                       /* extern */
M2C_UNK func_ov005_02173610();               /* extern */
M2C_UNK func_ov005_02173620();                      /* extern */
extern M2C_UNK func_ov005_02173a80;

s32 func_ov005_02173a50(void) {
    func_ov005_02173610(3);
    if (func_0202732c(&func_ov005_02173a80) == 2) {
        return 1;
    }
    func_ov005_02173620();
    return 0;
}
