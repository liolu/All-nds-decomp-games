#include "m2c.h"

M2C_UNK func_0202dbac();                    /* extern */
s32 func_ov006_0218c89c();              /* extern */
M2C_UNK func_ov008_021cca4c();                   /* extern */
extern s32 data_ov006_02195044;

void func_ov006_021855a8(void) {
    s32 temp_r0;

    temp_r0             = func_ov006_0218c89c(0x6F8, 0x20);
    data_ov006_02195044 = temp_r0;
    func_0202dbac(temp_r0 + 0x4F8, 0xA001);
    func_ov008_021cca4c(data_ov006_02195044);
}
