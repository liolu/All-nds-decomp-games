#include "m2c.h"

M2C_UNK func_ov006_02176ea8();             /* extern */
M2C_UNK func_ov006_02183c2c();                      /* extern */
M2C_UNK func_ov006_02183c30();                      /* extern */
M2C_UNK func_ov006_021861c8();               /* extern */
M2C_UNK func_ov006_021877a8();                      /* extern */
s32 func_ov006_021877ec();                          /* extern */
extern M2C_UNK func_ov006_02183c34;

void func_ov006_02183bf0(void) {
    func_ov006_02183c2c();
    func_ov006_02183c30();
    if (func_ov006_021877ec() != 0) {
        return;
    }
    func_ov006_021861c8(6);
    func_ov006_021877a8();
    func_ov006_021861c8(6);
    func_ov006_02176ea8(&func_ov006_02183c34);
}
