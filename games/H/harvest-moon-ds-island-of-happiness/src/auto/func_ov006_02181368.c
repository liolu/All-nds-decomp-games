#include "m2c.h"

M2C_UNK func_ov006_02172fac();               /* extern */
M2C_UNK func_ov006_02173400();                      /* extern */
M2C_UNK func_ov006_02176ea8();             /* extern */
M2C_UNK func_ov006_021813a4();                      /* extern */
M2C_UNK func_ov006_021861c8();               /* extern */
extern s8 data_ov006_02195000;
extern M2C_UNK func_ov006_02181424;

void func_ov006_02181368(void) {
    data_ov006_02195000 = 0;
    func_ov006_021813a4();
    func_ov006_02173400();
    func_ov006_02172fac(0x26);
    func_ov006_021861c8(0x10);
    func_ov006_02176ea8(&func_ov006_02181424);
}
