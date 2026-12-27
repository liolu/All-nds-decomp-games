#include "m2c.h"

M2C_UNK func_ov006_02176ea8();             /* extern */
M2C_UNK func_ov006_021861c8();               /* extern */
M2C_UNK func_ov006_02186230();                      /* extern */
extern s8 data_ov006_02194fcc;
extern M2C_UNK func_ov006_0217abd8;

void func_ov006_0217ae08(void) {
    func_ov006_02186230();
    func_ov006_021861c8(7);
    data_ov006_02194fcc = 0;
    func_ov006_02176ea8(&func_ov006_0217abd8);
}
