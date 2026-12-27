#include "m2c.h"

s32 func_ov006_0218c89c();              /* extern */
extern s32 data_ov006_02195040;

void func_ov006_02185110(void) {
    if (data_ov006_02195040 != 0) {
        return;
    }
    data_ov006_02195040 = func_ov006_0218c89c(0x1E60, 0x20);
}
