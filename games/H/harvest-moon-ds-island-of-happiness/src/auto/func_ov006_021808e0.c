/* compiler: 2.0/sp1p5 -O1,p */
#include "m2c.h"

M2C_UNK func_ov006_02173400();                      /* extern */
M2C_UNK func_ov006_02176ea8();             /* extern */
M2C_UNK func_ov006_02180900();                      /* extern */
M2C_UNK func_ov006_02185b04();                      /* extern */
extern M2C_UNK func_ov006_02180994;

void func_ov006_021808e0(void) {
    func_ov006_02180900();
    func_ov006_02173400();
    func_ov006_02185b04();
    func_ov006_02176ea8(&func_ov006_02180994);
}
