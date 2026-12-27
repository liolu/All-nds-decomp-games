#include "m2c.h"

s32 func_ov006_02172818();                          /* extern */
M2C_UNK func_ov006_02176ea8();             /* extern */
M2C_UNK func_ov006_021861c8();               /* extern */
M2C_UNK func_ov006_02186230();                      /* extern */
extern u8 data_ov006_0219502c;
extern M2C_UNK func_ov006_021844bc;

void func_ov006_02184470(void) {
    if (data_ov006_0219502c != 0) {
        return;
    }
    if (func_ov006_02172818() != 0) {
        return;
    }
    data_ov006_0219502c = 2;
    func_ov006_02186230();
    func_ov006_021861c8(7);
    func_ov006_02176ea8(&func_ov006_021844bc);
}
