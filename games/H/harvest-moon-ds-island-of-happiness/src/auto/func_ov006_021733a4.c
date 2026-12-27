#include "m2c.h"

M2C_UNK func_0201cd34();           /* extern */
s32 func_ov006_02172e84();                       /* extern */
s32 func_ov006_0218af6c();     /* extern */
M2C_UNK func_ov006_0218b060();                   /* extern */
M2C_UNK func_ov006_0218db80(); /* extern */
extern M2C_UNK data_ov006_02191310;
extern s32 data_ov006_02194f54;
extern M2C_UNK func_ov006_02173430;

void func_ov006_021733a4(s32 arg0) {
    s32 temp_r0;

    temp_r0 = func_ov006_0218af6c(func_ov006_02172e84(*((M2C_UNK *) ((s8 *) &data_ov006_02191310 + (arg0 * 4)))), 0, 4);
    func_0201cd34(temp_r0, data_ov006_02194f54, 0xC0);
    func_ov006_0218b060(temp_r0);
    func_ov006_0218db80(1, &func_ov006_02173430, 0, 0x78);
}
