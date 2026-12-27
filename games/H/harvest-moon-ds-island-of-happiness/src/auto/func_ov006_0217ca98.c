#include "m2c.h"

M2C_UNK func_ov006_02173978();                      /* extern */
M2C_UNK func_ov006_02176ea8();             /* extern */
M2C_UNK func_ov006_021861c8();               /* extern */
s32 func_ov006_0218b9a4();                   /* extern */
extern M2C_UNK func_ov006_0217cac8;

void func_ov006_0217ca98(void) {
    if (func_ov006_0218b9a4(1) != 0) {
        return;
    }
    func_ov006_02173978();
    func_ov006_021861c8(0x15);
    func_ov006_02176ea8(&func_ov006_0217cac8);
}
