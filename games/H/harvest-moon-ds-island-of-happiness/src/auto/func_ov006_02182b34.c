#include "m2c.h"

M2C_UNK func_ov006_0217288c();                      /* extern */
M2C_UNK func_ov006_02176ea8();             /* extern */
s32 func_ov006_02187800();                          /* extern */
extern M2C_UNK func_ov006_02182224;

void func_ov006_02182b34(void) {
    if (func_ov006_02187800() != 0) {
        return;
    }
    func_ov006_0217288c();
    func_ov006_02176ea8(&func_ov006_02182224);
}
