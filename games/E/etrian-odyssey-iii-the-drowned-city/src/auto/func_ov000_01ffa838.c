/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_ov000_01ff9f58();                      /* extern */
M2C_UNK func_ov000_01ffa334(); /* extern */
extern M2C_UNK data_ov000_01ffc680;

void func_ov000_01ffa838(M2C_UNK arg0, s32 arg1) {
    if ((M2C_FIELD(&data_ov000_01ffc680, s32 *, 4) != 0) && (arg1 == 4)) {
        func_ov000_01ffa334(arg0, arg1, 1);
        return;
    }
    func_ov000_01ff9f58();
}
