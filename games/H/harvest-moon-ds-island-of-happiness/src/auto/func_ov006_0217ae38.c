#include "m2c.h"

M2C_UNK func_ov006_02172fac();               /* extern */
M2C_UNK func_ov006_02173400();                      /* extern */
M2C_UNK func_ov006_02176ea8();             /* extern */
M2C_UNK func_ov006_0217ae74();                      /* extern */
M2C_UNK func_ov006_021861c8();               /* extern */
extern s8 data_ov006_02194fd4;
extern M2C_UNK func_ov006_0217aee0;

void func_ov006_0217ae38(void) {
    data_ov006_02194fd4 = 0;
    func_ov006_0217ae74();
    func_ov006_02173400();
    func_ov006_02172fac(0x23);
    func_ov006_021861c8(0x10);
    func_ov006_02176ea8(&func_ov006_0217aee0);
}
