#include "m2c.h"

M2C_UNK func_ov006_02172fac();               /* extern */
M2C_UNK func_ov006_02176ea8();             /* extern */
M2C_UNK func_ov006_02179b8c();                      /* extern */
extern s8 data_ov006_02194fbc;
extern M2C_UNK func_ov006_02179bf8;

void func_ov006_02179b5c(void) {
    data_ov006_02194fbc = 0;
    func_ov006_02179b8c();
    func_ov006_02172fac(0x21);
    func_ov006_02176ea8(&func_ov006_02179bf8);
}
