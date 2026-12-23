/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02009540();                         /* extern */
M2C_UNK func_02014e9c();                         /* extern */
M2C_UNK func_02019104();                         /* extern */
M2C_UNK func_02019260();                         /* extern */
M2C_UNK func_0203aaf0();                         /* extern */
M2C_UNK func_0203ec50();                         /* extern */
M2C_UNK func_02040a98();                         /* extern */

s32 func_02041060(s32 arg0) {
    s32 temp_r4;

    func_02040a98(arg0 + 0xAC);
    func_02019260(arg0 + 0x94);
    temp_r4 = arg0 + 0x84;
    func_02019104(temp_r4);
    func_02014e9c(temp_r4);
    func_0203aaf0(arg0 + 0x7C);
    func_0203ec50(arg0);
    func_02009540(arg0);
    return arg0;
}
