#include "m2c.h"

M2C_UNK func_ov006_02172d78(); /* extern */
M2C_UNK func_ov006_02172fac();               /* extern */
M2C_UNK func_ov006_021733a4();               /* extern */
M2C_UNK func_ov006_02176ea8();             /* extern */
M2C_UNK func_ov006_02179858();                      /* extern */
extern s8 data_ov006_02194fb8;
extern M2C_UNK func_ov006_021798d8;

void func_ov006_02179810(void) {
    data_ov006_02194fb8 = 0;
    func_ov006_02179858();
    func_ov006_021733a4(0x13);
    func_ov006_02172d78(0x3C, -1, 0);
    func_ov006_02172fac(0x1B);
    func_ov006_02176ea8(&func_ov006_021798d8);
}
