#include "m2c.h"

M2C_UNK func_ov006_021755fc();                      /* extern */
M2C_UNK func_ov006_02176ea8();             /* extern */
M2C_UNK func_ov006_021861c8();               /* extern */
s32 func_ov006_0218b9a4();                   /* extern */
extern M2C_UNK func_ov006_0217d83c;

void func_ov006_0217d80c(void) {
    if (func_ov006_0218b9a4(1) != 0) {
        return;
    }
    func_ov006_021755fc();
    func_ov006_021861c8(0x15);
    func_ov006_02176ea8(&func_ov006_0217d83c);
}
