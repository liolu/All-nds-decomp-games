/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov000_0206d904();  /* extern */
s32 func_ov000_0206dafc();                          /* extern */
s32 func_ov000_0207175c(); /* extern */
s32 func_ov000_0208616c();          /* extern */
M2C_UNK func_ov000_02086570(); /* extern */
M2C_UNK func_ov000_020866d8();                   /* extern */
extern M2C_UNK data_ov000_0208b310;
extern u8 data_ov000_0208ebec;
extern s32 data_ov000_0208ec78;
extern M2C_UNK func_0201deb8;

s32 func_ov000_0206d790(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r5;
    s32 temp_r8;

    if (data_ov000_0208ebec != 0) {
        return 0;
    }
    func_ov000_0206d904(&data_ov000_0208b310, &func_0201deb8);
    *(s32 *) 0x04001010 = 0x01920000;
    temp_r5             = func_ov000_0208616c(1, 0);
    temp_r8             = func_ov000_0207175c(data_ov000_0208ec78, arg0, arg1, arg2);
    func_ov000_02086570(temp_r5, 0x14, 0, 0xD8, 0x40, 2, func_ov000_0206dafc(), temp_r8);
    func_ov000_020866d8(temp_r5);
    data_ov000_0208ebec = 1;
    return 1;
}
