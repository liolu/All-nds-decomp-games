#include "m2c.h"

M2C_UNK func_ov006_02172ee4();  /* extern */
s32 func_ov006_021730dc();                          /* extern */
s32 func_ov006_021770b4(); /* extern */
s32 func_ov006_0218beb0();          /* extern */
M2C_UNK func_ov006_0218c2d0(); /* extern */
M2C_UNK func_ov006_0218c43c();                   /* extern */
extern M2C_UNK data_ov006_0219112c;
extern u8 data_ov006_02194f0c;
extern s32 data_ov006_02194f98;
extern M2C_UNK func_02018c00;

s32 func_ov006_02172d78(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r4;
    s32 temp_r5;

    if (data_ov006_02194f0c != 0) {
        return 0;
    }
    func_ov006_02172ee4(&data_ov006_0219112c, &func_02018c00);
    *(s32 *) 0x04001010 = 0x01920000;
    temp_r4             = func_ov006_0218beb0(1, 0);
    temp_r5             = func_ov006_021770b4(data_ov006_02194f98, arg0, arg1, arg2);
    func_ov006_0218c2d0(temp_r4, 0x14, 0, 0xD8, 0x40, 2, func_ov006_021730dc(), temp_r5);
    func_ov006_0218c43c(temp_r4);
    data_ov006_02194f0c = 1;
    return 1;
}
