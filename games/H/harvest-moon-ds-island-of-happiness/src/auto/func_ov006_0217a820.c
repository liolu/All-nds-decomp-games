#include "m2c.h"

M2C_UNK func_ov006_02176ea8();             /* extern */
M2C_UNK func_ov006_02177244();               /* extern */
M2C_UNK func_ov006_021861c8();               /* extern */
M2C_UNK func_ov006_02186230();                      /* extern */
extern s8 data_ov006_02194fc8;
extern M2C_UNK func_ov006_0217a670;

void func_ov006_0217a820(s32 arg0) {
    func_ov006_02186230();
    if (arg0 == 0) {
        data_ov006_02194fc8 = 1;
        func_ov006_021861c8(0x10);
    } else {
        data_ov006_02194fc8 = 2;
        func_ov006_021861c8(0x12);
    }
    func_ov006_02177244(0);
    func_ov006_02176ea8(&func_ov006_0217a670);
}
