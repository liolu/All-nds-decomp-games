#include "m2c.h"

s32 func_02026c3c();                  /* extern */
extern s32 data_ov006_02195054;
extern M2C_UNK func_ov006_0218704c;

s32 func_ov006_02186f1c(void) {
    if (func_02026c3c(&func_ov006_0218704c, data_ov006_02195054 + 0x1374) == 2) {
        return 1;
    }
    return 0;
}
