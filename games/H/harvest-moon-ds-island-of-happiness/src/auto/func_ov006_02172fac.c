#include "m2c.h"

s32 func_ov006_021730dc();                          /* extern */
s32 func_ov006_0217709c();              /* extern */
s32 func_ov006_0218beb0();          /* extern */
M2C_UNK func_ov006_0218c2d0(); /* extern */
M2C_UNK func_ov006_0218c43c();                   /* extern */
extern s32 data_ov006_02194f98;

void func_ov006_02172fac(M2C_UNK arg0) {
    s32 temp_r4;
    s32 temp_r5;

    temp_r5 = func_ov006_0218beb0(0, 0);
    temp_r4 = func_ov006_0217709c(data_ov006_02194f98, arg0);
    func_ov006_0218c2d0(temp_r5, 0xD, 0x28, 0xE6, 0x70, 2, func_ov006_021730dc(), temp_r4);
    func_ov006_0218c43c(temp_r5);
}
