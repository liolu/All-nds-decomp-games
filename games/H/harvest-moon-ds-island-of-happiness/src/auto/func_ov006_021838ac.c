#include "m2c.h"

M2C_UNK func_ov006_02176ea8();             /* extern */
s32 func_ov006_0218b9a4();                   /* extern */
extern M2C_UNK func_ov006_021838d0;

void func_ov006_021838ac(void) {
    if (func_ov006_0218b9a4(0) != 0) {
        return;
    }
    func_ov006_02176ea8(&func_ov006_021838d0);
}
