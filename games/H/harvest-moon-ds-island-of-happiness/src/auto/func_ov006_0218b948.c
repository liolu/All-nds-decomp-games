#include "m2c.h"

M2C_UNK func_02018298();       /* extern */
s32 func_ov006_0218c89c();          /* extern */
extern s32 data_ov006_0219507c;

void func_ov006_0218b948(void) {
    data_ov006_0219507c = func_ov006_0218c89c(0x18, 4);
    func_02018298(0x04000050, 0x3F, 0x10);
    func_02018298(0x04001050, 0x3F, 0x10);
}
