#include "m2c.h"

s8 func_ov006_02172d78();  /* extern */
M2C_UNK func_ov006_02172fac();               /* extern */
M2C_UNK func_ov006_02176ea8();             /* extern */
M2C_UNK func_ov006_02179d80();                      /* extern */
extern s8 data_ov006_02194fc0;
extern M2C_UNK func_ov006_02179e00;

void func_ov006_02179d44(void) {
    func_ov006_02179d80();
    func_ov006_02172fac(0x20);
    data_ov006_02194fc0 = func_ov006_02172d78(0x3C, -1, 0);
    func_ov006_02176ea8(&func_ov006_02179e00);
}
