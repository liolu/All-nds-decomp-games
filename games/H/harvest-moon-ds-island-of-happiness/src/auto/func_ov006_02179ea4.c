#include "m2c.h"

s32 func_ov006_02172818();                          /* extern */
M2C_UNK func_ov006_0217288c();                      /* extern */
M2C_UNK func_ov006_02176ea8();             /* extern */
s32 func_ov006_02177228();                          /* extern */
extern M2C_UNK func_ov006_02179ed8;

void func_ov006_02179ea4(void) {
    if (func_ov006_02172818() == -2) {
        return;
    }
    if (func_ov006_02177228() == 0) {
        return;
    }
    func_ov006_0217288c();
    func_ov006_02176ea8(&func_ov006_02179ed8);
}
