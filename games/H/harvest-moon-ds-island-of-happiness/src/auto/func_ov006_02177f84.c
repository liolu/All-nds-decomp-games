#include "m2c.h"

M2C_UNK func_ov006_02172d78(); /* extern */
M2C_UNK func_ov006_02172fac();               /* extern */
M2C_UNK func_ov006_021733a4();               /* extern */
M2C_UNK func_ov006_02176ea8();             /* extern */
M2C_UNK func_ov006_02177fcc();                      /* extern */
extern s8 data_ov006_02194fa4;
extern M2C_UNK func_ov006_0217804c;

void func_ov006_02177f84(void) {
    data_ov006_02194fa4 = 0;
    func_ov006_02177fcc();
    func_ov006_021733a4(0x12);
    func_ov006_02172d78(0x3B, -1, 0);
    func_ov006_02172fac(0x17);
    func_ov006_02176ea8(&func_ov006_0217804c);
}
