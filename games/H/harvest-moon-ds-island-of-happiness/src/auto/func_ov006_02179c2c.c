#include "m2c.h"

M2C_UNK func_ov006_02176ea8();             /* extern */
s32 func_ov006_02177228();                          /* extern */
s32 func_ov006_0218b9a4();                   /* extern */
extern M2C_UNK func_ov006_02179c5c;

void func_ov006_02179c2c(void) {
    if (func_ov006_0218b9a4(0) != 0) {
        return;
    }
    if (func_ov006_02177228() == 0) {
        return;
    }
    func_ov006_02176ea8(&func_ov006_02179c5c);
}
