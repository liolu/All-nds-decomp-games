#include "m2c.h"

s32 func_ov006_02172818();                          /* extern */
M2C_UNK func_ov006_0217288c();                      /* extern */
M2C_UNK func_ov006_02176ea8();             /* extern */
s32 func_ov006_021868b8();                          /* extern */
extern M2C_UNK func_ov006_02182224;

void func_ov006_021821f0(void) {
    if (func_ov006_02172818() == -2) {
        return;
    }
    if (func_ov006_021868b8() == 1) {
        return;
    }
    func_ov006_0217288c();
    func_ov006_02176ea8(&func_ov006_02182224);
}
