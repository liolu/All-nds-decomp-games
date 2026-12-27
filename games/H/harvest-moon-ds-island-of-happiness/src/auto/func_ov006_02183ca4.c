#include "m2c.h"

M2C_UNK func_ov006_02172fac();               /* extern */
M2C_UNK func_ov006_021733a4();               /* extern */
M2C_UNK func_ov006_02176ea8();             /* extern */
M2C_UNK func_ov006_02183ce4();                      /* extern */
M2C_UNK func_ov006_021861c8();               /* extern */
extern s8 data_ov006_02195024;
extern M2C_UNK func_ov006_02183d64;

void func_ov006_02183ca4(void) {
    data_ov006_02195024 = 0;
    func_ov006_02183ce4();
    func_ov006_021733a4(8);
    func_ov006_02172fac(0x29);
    func_ov006_021861c8(0x10);
    func_ov006_02176ea8(&func_ov006_02183d64);
}
