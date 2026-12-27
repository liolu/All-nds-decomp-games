#include "m2c.h"

M2C_UNK func_ov006_02172fac();               /* extern */
M2C_UNK func_ov006_02176ea8();             /* extern */
M2C_UNK func_ov006_0218380c();                      /* extern */
extern s8 data_ov006_02195020;
extern M2C_UNK func_ov006_02183878;

void func_ov006_021837dc(void) {
    data_ov006_02195020 = 0;
    func_ov006_0218380c();
    func_ov006_02172fac(0x2D);
    func_ov006_02176ea8(&func_ov006_02183878);
}
