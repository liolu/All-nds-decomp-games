#include "m2c.h"

M2C_UNK func_ov006_02172d78(); /* extern */
M2C_UNK func_ov006_02172f24();               /* extern */
M2C_UNK func_ov006_02172fac();               /* extern */
M2C_UNK func_ov006_021733a4();               /* extern */
M2C_UNK func_ov006_02176ea8();             /* extern */
M2C_UNK func_ov006_02183f00();                      /* extern */
extern s8 data_ov006_02195028;
extern M2C_UNK func_ov006_02183fa8;

void func_ov006_02183eb0(void) {
    data_ov006_02195028 = 0;
    func_ov006_02183f00();
    func_ov006_021733a4(8);
    func_ov006_02172d78(0x38, -1, 0);
    func_ov006_02172f24(1);
    func_ov006_02172fac(0x27);
    func_ov006_02176ea8(&func_ov006_02183fa8);
}
