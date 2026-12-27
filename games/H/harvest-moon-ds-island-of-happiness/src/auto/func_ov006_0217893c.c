#include "m2c.h"

s32 func_ov006_02172818();                          /* extern */
M2C_UNK func_ov006_02176ea8();             /* extern */
M2C_UNK func_ov006_021861c8();               /* extern */
extern M2C_UNK func_ov006_02178964;

void func_ov006_0217893c(void) {
    if (func_ov006_02172818() != 0) {
        return;
    }
    func_ov006_021861c8(7);
    func_ov006_02176ea8(&func_ov006_02178964);
}
