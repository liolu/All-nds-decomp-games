#include "m2c.h"

M2C_UNK func_ov006_02176ea8();             /* extern */
s32 func_ov006_021877ec();                          /* extern */
extern M2C_UNK func_ov006_0217a278;

void func_ov006_0217a254(void) {
    if (func_ov006_021877ec() == -2) {
        return;
    }
    func_ov006_02176ea8(&func_ov006_0217a278);
}
