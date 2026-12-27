#include "m2c.h"

M2C_UNK func_020d2c90();        /* extern */
s32 func_020d2e88();                                /* extern */
s32 func_020d6e64();  /* extern */
s32 func_020ebcf8();                /* extern */
M2C_UNK func_020ec118(); /* extern */
M2C_UNK func_020ec284();                         /* extern */
extern M2C_UNK data_02150d14;
extern u8 data_0227e1ec;
extern s32 data_0227e278;
extern M2C_UNK func_020be088;

s32 func_020d2b24(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r4;
    s32 temp_r5;

    if (data_0227e1ec != 0) {
        return 0;
    }
    func_020d2c90(&data_02150d14, &func_020be088);
    *(s32 *) 0x04001010 = 0x01920000;
    temp_r4             = func_020ebcf8(1, 0);
    temp_r5             = func_020d6e64(data_0227e278, arg0, arg1, arg2);
    func_020ec118(temp_r4, 0x14, 0, 0xD8, 0x40, 2, func_020d2e88(), temp_r5);
    func_020ec284(temp_r4);
    data_0227e1ec = 1;
    return 1;
}
