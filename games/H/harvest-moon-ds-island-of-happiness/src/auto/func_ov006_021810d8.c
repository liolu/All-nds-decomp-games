/* compiler: 2.0/sp1p5 -O1,p */
#include "m2c.h"

s32 func_ov006_02172818();                          /* extern */
M2C_UNK func_ov006_02176ea8();             /* extern */
M2C_UNK func_ov006_021861c8();               /* extern */
M2C_UNK func_ov006_02186230();                      /* extern */
extern M2C_UNK func_ov006_02181104;

void func_ov006_021810d8(void) {
    if (func_ov006_02172818() != 0) {
        return;
    }
    func_ov006_02186230();
    func_ov006_021861c8(7);
    func_ov006_02176ea8(&func_ov006_02181104);
}
