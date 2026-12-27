/* compiler: 2.0/sp1p5 -O1,p */
#include "m2c.h"

s32 func_ov006_02172818();                          /* extern */
M2C_UNK func_ov006_0217288c();                      /* extern */
M2C_UNK func_ov006_02176ea8();             /* extern */
extern M2C_UNK func_ov006_0218107c;

void func_ov006_02181054(void) {
    if (func_ov006_02172818() == -2) {
        return;
    }
    func_ov006_0217288c();
    func_ov006_02176ea8(&func_ov006_0218107c);
}
