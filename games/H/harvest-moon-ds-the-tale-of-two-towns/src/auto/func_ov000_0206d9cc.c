/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov000_0206dafc();                          /* extern */
s32 func_ov000_02071744();              /* extern */
s32 func_ov000_0208616c();          /* extern */
M2C_UNK func_ov000_02086570(); /* extern */
M2C_UNK func_ov000_020866d8();                   /* extern */
extern s32 data_ov000_0208ec78;

void func_ov000_0206d9cc(M2C_UNK arg0) {
    s32 temp_r4;
    s32 temp_r5;

    temp_r5 = func_ov000_0208616c(0, 0);
    temp_r4 = func_ov000_02071744(data_ov000_0208ec78, arg0);
    func_ov000_02086570(temp_r5, 0xD, 0x28, 0xE6, 0x70, 2, func_ov000_0206dafc(), temp_r4);
    func_ov000_020866d8(temp_r5);
}
